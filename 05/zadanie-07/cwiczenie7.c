#include <stdio.h>
#include <stdlib.h>

int main() {
    int tab[10][10][10];
    int i;
    int j;
    int k;

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            for (k = 0; k < 10; k++) {
                tab[i][j][k] = rand() % 10;
            }
        }
    }
    printf("Tabela: \n");
    for (j = 0; j < 10; j++) {
        printf("|");
        for (k = 0; k < 10; k++) {
            printf("%d|", tab[0][j][k]);
        }
        printf("\n");
    }

    return 0;
}