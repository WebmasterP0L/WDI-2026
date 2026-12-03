#include <stdio.h>

int main() {
    int tab[4][4];
    int i, j;

    printf("Podaj elementy tablicy 4x4:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("[%d][%d] = ", i, j);
            scanf("%d", &tab[i][j]);
        }
    }

    printf("Tablica:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", tab[i][j]);
        }
        printf("\n");
    }

    return 0;
}