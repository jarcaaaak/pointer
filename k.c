
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    int *pole = (int*)malloc(2 * sizeof(int));

    int pocet = 0;
    int kapacita = 2;
    int cislo;
    char vstup[50];

    if (pole == NULL) {
        printf("Chyba pamate!");
        return 1;
    }

    
    while (1) {

        printf("Zadaj cislo alebo stop: ");
        scanf("%49s", vstup);

        if (strcmp(vstup, "stop") == 0) {
            break;
        }

        cislo = atoi(vstup);

        
        if (pocet == kapacita) {

            kapacita = kapacita * 2;

            int *pomocne = (int*)realloc(pole, kapacita * sizeof(int));

            if (pomocne == NULL) {
                free(pole);
                printf("Chyba pamate!");
                return 1;
            }

            pole = pomocne;
        }

        pole[pocet] = cislo;
        pocet++;
    }

    
    printf("\nZadane cisla: ");

    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

   
    if (pocet > 0) {

        int *pomocne = (int*)realloc(pole, pocet * sizeof(int));

        if (pomocne != NULL) {
            pole = pomocne;
        }
    }

    
    for (int i = 0; i < pocet - 1; i++) {

        for (int j = 0; j < pocet - 1 - i; j++) {

            if (pole[j] > pole[j + 1]) {

                int docasne = pole[j];

                pole[j] = pole[j + 1];
                pole[j + 1] = docasne;
            }
        }
    }

    
    printf("\nZoradene cisla: ");

    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    
    int *novePole = NULL;
    int novyPocet = 0;

    if (pocet > 0) {

        novePole = (int*)malloc(pocet * sizeof(int));

        if (novePole == NULL) {
            free(pole);
            printf("\nChyba pamate!");
            return 1;
        }

       
        for (int i = 0; i < pocet; i++) {

            if (i == 0 || pole[i] != pole[i - 1]) {

                novePole[novyPocet] = pole[i];
                novyPocet++;
            }
        }
    }

    
    printf("\nBez duplikatov: ");

    for (int i = 0; i < novyPocet; i++) {
        printf("%d ", novePole[i]);
    }

   
    free(pole);
    free(novePole);

    return 0;
}
