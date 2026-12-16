#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int los;
    char kod[5];
    char proba[10];
    int uzyte_kod[4];
    int uzyte_proba[4];
    int x, y;
    int proby = 0;
    int i, j;

    srand((unsigned)time(NULL));
    los = rand() % 10000;
    sprintf(kod, "%04d", los);

    do {
        printf("Podaj kod: ");
        scanf("%4s", proba);
        proby++;

        x = 0;
        y = 0;

        for (i = 0; i < 4; i++) {
            uzyte_kod[i] = 0;
            uzyte_proba[i] = 0;
        }

        for (i = 0; i < 4; i++) {
            if (proba[i] == kod[i]) {
                x++;
                uzyte_kod[i] = 1;
                uzyte_proba[i] = 1;
            }
        }

        for (i = 0; i < 4; i++) {
            if (uzyte_proba[i] == 0) {
                for (j = 0; j < 4; j++) {
                    if (uzyte_kod[j] == 0 && proba[i] == kod[j]) {
                        y++;
                        uzyte_kod[j] = 1;
                        uzyte_proba[i] = 1;
                        break;
                    }
                }
            }
        }

        printf("%d | %d\n", x, y);

    } while (x != 4);

    printf("Wygrana w %d probach", proby);

    return 0;
}