#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int sekret;
    int liczba;
    int proby = 0;

    srand((unsigned)time(NULL));
    sekret = rand() % 100 + 1;

    do {
        printf("Podaj liczbe: ");
        scanf("%d", &liczba);

        if (liczba < 1 || liczba > 100) {
            printf("liczba poza zakresem\n");
            continue;
        }

        proby++;

        if (liczba < sekret) {
            printf("większa\n");
        } else if (liczba > sekret) {
            printf("mniejsza\n");
        } else {
            printf("trafiono; liczba prób: %d\n", proby);
        }
    } while (liczba != sekret);

    return 0;
}