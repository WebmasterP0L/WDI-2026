#include <stdio.h>

int main() {
    int tab[4][4];
    int wiersz;
    int kolumna;
    int pudelko;
    int a;
    int b;

    printf("Podaj elementy tablicy 4x4:\n");

    for (wiersz = 0; wiersz < 4; wiersz++) {
        for (kolumna = 0; kolumna < 4; kolumna++) {
            printf("tab[%d][%d] = ", wiersz, kolumna);
            scanf("%d", &tab[wiersz][kolumna]);
        }
    }

    for (wiersz = 0; wiersz < 4; wiersz++) {
        for (a = 0; a < 4; a++) {
            for (b = a + 1; b < 4; b++) {
                if (tab[wiersz][a] > tab[wiersz][b]) {
                    pudelko = tab[wiersz][a];
                    tab[wiersz][a] = tab[wiersz][b];
                    tab[wiersz][b] = pudelko;
                }
            }
        }
    }

    printf("Tablica:\n");

    for (wiersz = 0; wiersz < 4; wiersz++) {
        for (kolumna = 0; kolumna < 4; kolumna++) {
            printf("%d\t", tab[wiersz][kolumna]);
        }
        printf("\n");
    }

    return 0;
}