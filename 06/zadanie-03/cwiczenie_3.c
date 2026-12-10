#include <stdio.h>

struct Punkt {
    int x;
    int y;
};

int main() {
    struct Punkt a, b;
    int dx;
    int dy;
    int wynik;

    printf("Podaj wspolrzedne x i y pierwszego punktu od -1000 do 1000: ");
    scanf("%d %d", &a.x, &a.y);

    printf("Podaj wspolrzedne x i y drugiego punktu od -1000 do 1000: ");
    scanf("%d %d", &b.x, &b.y);

    if (a.x < -1000 || a.x > 1000 || a.y < -1000 || a.y > 1000 ||
        b.x < -1000 || b.x > 1000 || b.y < -1000 || b.y > 1000) {
        printf("Blad: wspolrzedne musza byc z przedzialu od -1000 do 1000.\n");
        return 1;
        }

    dx = a.x - b.x;
    if (dx < 0) {
        dx = -dx;
    }

    dy = a.y - b.y;
    if (dy < 0) {
        dy = -dy;
    }

    wynik = dx + dy;
    printf("Odleglosc miejska: %d\n", wynik);

    return 0;
}