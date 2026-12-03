#include <stdio.h>

int main() {
    int a;
    int b;
    int odwrocona = 0;
    int zmieniona;
    int numer;

    printf("Podaj pierwsza liczbe: ");
    scanf("%d", &a);
    printf("Podaj druga liczbe: ");
    scanf("%d", &b);

    zmieniona = a;

    while (zmieniona != 0) {
        numer = zmieniona % 10;
        odwrocona = odwrocona * 10 + numer;
        zmieniona = zmieniona / 10;
    }

    if (odwrocona == b) {
        printf("Liczby sa lustrzane.\n");
    } else {
        printf("Liczby nie sa lustrzane.\n");
    }

    return 0;
}