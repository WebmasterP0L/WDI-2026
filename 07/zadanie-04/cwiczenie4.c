#include <stdio.h>

int main() {
    int n, cel;
    int k, i;
    int obecni[30];
    int odpadli[30];
    int pozostalo, indeks, licznik, ile_odpadlo;
    int zwyciezca;
    int znaleziono = 0;

    scanf("%d %d", &n, &cel);

    for (k = 1; k <= n; k++) {
        for (i = 0; i < n; i++) {
            obecni[i] = 1;
        }

        pozostalo = n;
        indeks = 0;
        ile_odpadlo = 0;

        while (pozostalo > 1) {
            licznik = 0;
            while (licznik < k) {
                if (obecni[indeks] == 1) {
                    licznik++;
                }
                if (licznik < k) {
                    indeks = (indeks + 1) % n;
                }
            }

            obecni[indeks] = 0;
            odpadli[ile_odpadlo] = indeks + 1;
            ile_odpadlo++;
            pozostalo--;
            indeks = (indeks + 1) % n;
        }

        for (i = 0; i < n; i++) {
            if (obecni[i] == 1) {
                zwyciezca = i + 1;
                break;
            }
        }

        if (zwyciezca == cel) {
            printf("Krok: %d\n", k);
            printf("Odpadaja:");
            for (i = 0; i < ile_odpadlo; i++) {
                printf(" %d", odpadli[i]);
            }
            printf("\n");
            printf("Pozostaje: %d\n", zwyciezca);
            znaleziono = 1;
            break;
        }
    }

    if (znaleziono == 0) {
        printf("brak\n");
    }

    return 0;
}