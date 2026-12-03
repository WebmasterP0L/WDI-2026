#include <stdio.h>
#include <stdlib.h>

int main() {
    int tab[3][3][3][3][3];
    int i, j, k, l, m;
    int zbior;
    int zestaw;
    int kostka;
    int warstwa;
    int wiersz;
    int wybor = 1;
    int wartosc;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                for (l = 0; l < 3; l++) {
                    for (m = 0; m < 3; m++) {
                        tab[i][j][k][l][m] = rand() % 10;
                    }
                }
            }
        }
    }

    while (wybor != 0) {
        printf("\n1. Wyswietl  2. Edytuj  0. Wyjdz\n");
        printf("Wybor: ");
        scanf("%d", &wybor);

        if (wybor == 1 || wybor == 2) {
            printf("Podaj indeksy:\n");
            printf("ZBIOR: ");
            scanf("%d", &zbior);
            printf("ZESTAW: ");
            scanf("%d", &zestaw);
            printf("KOSTKA: ");
            scanf("%d", &kostka);
            printf("WARSTWA: ");
            scanf("%d", &warstwa);
            printf("WIERSZ: ");
            scanf("%d", &wiersz);

            if (wybor == 2) {
                printf("Podaj wartosc: ");
                scanf("%d", &wartosc);
            }

            for (i = 0; i < 3; i++) {
                for (j = 0; j < 3; j++) {
                    for (k = 0; k < 3; k++) {
                        for (l = 0; l < 3; l++) {
                            for (m = 0; m < 3; m++) {
                                if ((zbior == -1 || zbior == i) &&
                                    (zestaw == -1 || zestaw == j) &&
                                    (kostka == -1 || kostka == k) &&
                                    (warstwa == -1 || warstwa == l) &&
                                    (wiersz == -1 || wiersz == m)) {

                                    if (wybor == 1) {
                                        printf("[%d][%d][%d][%d][%d] = %d\n", i, j, k, l, m, tab[i][j][k][l][m]);
                                    } else {
                                        tab[i][j][k][l][m] = wartosc;
                                    }
                                    }
                            }
                        }
                    }
                }
            }
        }
    }
        return 0;
    }
