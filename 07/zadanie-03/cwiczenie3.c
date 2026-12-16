#include <stdio.h>

int main() {
    int masa;
    int wagi[4] = {1, 3, 9, 27};
    int stan[4];
    int a, b, c, d;
    int i;
    int pierwszy;
    int liczba = 0;

    printf("Podaj mase przedmiotu (1-40): ");
    scanf("%d", &masa);

    for (a = -1; a <= 1; a++) {
        for (b = -1; b <= 1; b++) {
            for (c = -1; c <= 1; c++) {
                for (d = -1; d <= 1; d++) {
                    if (a * 1 + b * 3 + c * 9 + d * 27 == masa) {
                        stan[0] = a;
                        stan[1] = b;
                        stan[2] = c;
                        stan[3] = d;
                    }
                }
            }
        }
    }

    printf("Lewa: ");
    pierwszy = 1;
    for (i = 0; i < 4; i++) {
        if (stan[i] == -1) {
            if (pierwszy == 0) {
                printf(", ");
            }
            printf("%d", wagi[i]);
            pierwszy = 0;
            liczba++;
        }
    }
    if (pierwszy == 1) {
        printf("brak");
    }
    printf("\n");

    printf("Prawa: ");
    pierwszy = 1;
    for (i = 0; i < 4; i++) {
        if (stan[i] == 1) {
            if (pierwszy == 0) {
                printf(", ");
            }
            printf("%d", wagi[i]);
            pierwszy = 0;
            liczba++;
        }
    }
    if (pierwszy == 1) {
        printf("brak");
    }
    printf("\n");

    printf("Liczba odwaznikow: %d\n", liczba);

    return 0;
}