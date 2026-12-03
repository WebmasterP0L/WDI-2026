#include <stdio.h>
#include <ctype.h>

int main() {
    char slowo[21];
    int licznik = 0;
    int i = 0;
    char znak;

    printf("Podaj slowo: ");
    scanf("%s", slowo);

    while (slowo[i] != '\0') {
        znak = tolower(slowo[i]);

        if (znak == 'a' || znak == 'e' || znak == 'i' || znak == 'o' || znak == 'u' || znak == 'y') {
            licznik++;
        }
        i++;
    }

    printf("Liczba samoglosek: %d\n", licznik);

    return 0;
}