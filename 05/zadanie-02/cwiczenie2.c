#include <stdio.h>

int main() {
    int liczba;
    char odwrocona[20];
    char napis[20];
    int i = 0;
    int j;
    int k = 0;
    int ujemna = 0;
    int numer;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &liczba);

    if (liczba == 0) {
        napis[0] = 48;
        napis[1] = '\0';
    } else {
        if (liczba < 0) {
            ujemna = 1;
            liczba = -liczba;
        }

        while (liczba > 0) {
            numer = liczba % 10;
            odwrocona[i] = numer + 48;
            liczba = liczba / 10;
            i++;
        }

        if (ujemna == 1) {
            napis[k] = '-';
            k++;
        }

        for (j = i - 1; j >= 0; j--) {
            napis[k] = odwrocona[j];
            k++;
        }
        napis[k] = '\0';
    }

    printf("Liczba jako napis: %s\n", napis);

    return 0;
}