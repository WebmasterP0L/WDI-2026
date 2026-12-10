#include <stdio.h>

int wczytaj_macierz(int macierz[6][6], int wiersze, int kolumny) {
    int i, j;

    if (wiersze <= 0 || kolumny <= 0 || wiersze > 6 || kolumny > 6) {
        return -1;
    }

    for (i = 0; i < wiersze; i++) {
        for (j = 0; j < kolumny; j++) {
            printf("Podaj element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &macierz[i][j]);
        }
    }

    return 0;
}

int wypisz_macierz(int macierz[6][6], int wiersze, int kolumny) {
    int i, j;

    if (wiersze <= 0 || kolumny <= 0 || wiersze > 6 || kolumny > 6) {
        return -1;
    }

    for (i = 0; i < wiersze; i++) {
        for (j = 0; j < kolumny; j++) {
            printf("%4d ", macierz[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int pomnoz_macierze(int A[6][6], int w1, int k1, int B[6][6], int w2, int k2, int wynik[6][6]) {
    int i, j, k;
    int suma;

    if (w1 <= 0 || k1 <= 0 || w2 <= 0 || k2 <= 0 || w1 > 6 || k1 > 6 || w2 > 6 || k2 > 6) {
        return -1;
    }

    if (k1 != w2) {
        return -1;
    }

    for (i = 0; i < w1; i++) {
        for (j = 0; j < k2; j++) {
            suma = 0;
            for (k = 0; k < k1; k++) {
                suma = suma + A[i][k] * B[k][j];
            }
            wynik[i][j] = suma;
        }
    }

    return 0;
}

int main() {
    int A[6][6];
    int B[6][6];
    int C[6][6];
    int w1, k1, w2, k2;
    int wybor;
    int status;

    do {
        printf("KALKULATOR MACIERZY (MAX 6x6)");
        printf("1. Pomnoz dwie macierze\n");
        printf("0. Wyjscie\n");
        printf("Wybierz opcje: ");
        scanf("%d", &wybor);

        if (wybor == 1) {
            printf("Podaj liczbe wierszy i kolumn macierzy A: ");
            scanf("%d %d", &w1, &k1);

            printf("Podaj liczbe wierszy i kolumn macierzy B: ");
            scanf("%d %d", &w2, &k2);

            if (w1 <= 0 || k1 <= 0 || w2 <= 0 || k2 <= 0 || w1 > 6 || k1 > 6 || w2 > 6 || k2 > 6) {
                printf("Blad: wymiary musza byc z przedzialu od 1 do 6.\n");
            } else if (k1 != w2) {
                printf("Blad: liczba kolumn A (%d) musi byc rowna liczbie wierszy B (%d).\n", k1, w2);
            } else {
                printf("\nWczytywanie macierzy A:\n");
                wczytaj_macierz(A, w1, k1);

                printf("\nWczytywanie macierzy B:\n");
                wczytaj_macierz(B, w2, k2);

                status = pomnoz_macierze(A, w1, k1, B, w2, k2, C);

                if (status == -1) {
                    printf("Nie udalo sie pomnozyc macierzy.\n");
                } else {
                    printf("\nMacierz A:\n");
                    wypisz_macierz(A, w1, k1);

                    printf("\nMacierz B:\n");
                    wypisz_macierz(B, w2, k2);

                    printf("\nWynik mnozenia (macierz C):\n");
                    wypisz_macierz(C, w1, k2);
                }
            }
        } else if (wybor != 0) {
            printf("Nie ma takiej opcji, sprobuj ponownie.\n");
        }

    } while (wybor != 0);

    return 0;
}