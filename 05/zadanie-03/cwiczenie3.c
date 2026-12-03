#include <stdio.h>

int main() {
    int liczba;
    int kopia;
    int numer;
    int suma = 0;
    int iloczyn = 1;

    printf("Podaj liczbe: ");
    scanf("%d", &liczba);

    kopia = liczba;

    if (kopia < 0) {
        kopia = -kopia;
    }

    if (kopia == 0) {
        suma = 0;
        iloczyn = 0;
    } else {
        while (kopia > 0) {
            numer = kopia % 10;
            suma = suma + numer;
            iloczyn = iloczyn * numer;
            kopia = kopia / 10;
        }
    }

    if (suma == liczba && iloczyn == liczba) {
        printf("Liczba spelnia oba warunki (I i II).\n");
    } else if (suma == liczba) {
        printf("Liczba spelnia tylko warunek I (suma cyfr).\n");
    } else if (iloczyn == liczba) {
        printf("Liczba spelnia tylko warunek II (iloczyn cyfr).\n");
    } else {
        printf("Liczba nie spelnia zadnego warunku.\n");
    }

    return 0;
}