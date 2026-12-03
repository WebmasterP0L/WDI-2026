#include <stdio.h>

int main() {
    int tab[6][6];
    int wiersze;
    int kolumny;
    int i;
    int j;

    printf("Podaj liczbe wierszy od 1 do 6: ");
    scanf("%d", &wiersze);
    while (wiersze < 1 || wiersze > 6) {
        printf("Podaj od 1 do 6: ");
        scanf("%d", &wiersze);
    }

    printf("Podaj liczbe kolumn od 1 do 6: ");
    scanf("%d", &kolumny);
    while (kolumny < 1 || kolumny > 6) {
        printf("Podaj od 1 do 6: ");
        scanf("%d", &kolumny);
    }

    printf("Podaj wartosci macierzy:\n");
    for (i = 0; i < wiersze; i++) {
        for (j = 0; j < kolumny; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &tab[i][j]);
        }
    }

    printf("Macierz:\n");
    for (i = 0; i < wiersze; i++) {
        for (j = 0; j < kolumny; j++) {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }

    return 0;
}