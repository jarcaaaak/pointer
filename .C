
#include <stdio.h>

void sort_numbers(int **a, int **b, int **c) {
    int *temp;

    if (**a < **b) {
        temp = *a;
        *a = *b;
        *b = temp;
    }

    if (**a < **c) {
        temp = *a;
        *a = *c;
        *c = temp;
    }

    if (**b < **c) {
        temp = *b;
        *b = *c;
        *c = temp;
    }
}

int main() {
    int x, y, z;

    printf("Zadaj 3 cisla: ");
    scanf("%d %d %d", &x, &y, &z);

    int *a = &x;
    int *b = &y;
    int *c = &z;

    sort_numbers(&a, &b, &c);

    printf("Zoradene cisla: %d %d %d\n", *a, *b, *c);

    return 0;
}
