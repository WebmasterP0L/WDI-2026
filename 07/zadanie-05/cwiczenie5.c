#include <stdio.h>

int n;
int tab[12];
int wybrane[12];
int cel_suma;

int szukaj(int start, int ile, int suma) {
    int i;

    if (ile == n / 2) {
        if (suma == cel_suma) {
            for (i = 0; i < n / 2; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%d", wybrane[i]);
            }
            printf("\n");
            return 1;
        }
        return 0;
    }

    for (i = start; i < n; i++) {
        wybrane[ile] = i + 1;
        if (szukaj(i + 1, ile + 1, suma + tab[i]) == 1) {
            return 1;
        }
    }

    return 0;
}

int main() {
    int i;
    int suma_calosci = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &tab[i]);
        suma_calosci += tab[i];
    }

    if (suma_calosci % 2 != 0) {
        printf("brak\n");
        return 0;
    }

    cel_suma = suma_calosci / 2;
    wybrane[0] = 1;

    if (szukaj(1, 1, tab[0]) == 0) {
        printf("brak\n");
    }

    return 0;
}