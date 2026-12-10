#include <stdio.h>

int main() {
    int tablica[3][3];
    int i, j;

    printf("Podaj 9 liczb calkowitych:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &tablica[i][j]);
        }
    }

    printf("\nTranspozycja:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", tablica[j][i]);
        }
        printf("\n");
    }

    return 0;
}