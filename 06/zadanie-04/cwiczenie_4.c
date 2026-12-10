#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char nazwy_kat[3][12] = {"TRAMPKARZ", "JUNIOR", "SENIOR"};
    char nazwy_rez[3][12] = {"WYGRANA", "PRZEGRANA", "REMIS"};

    char imie[20][30], nazwisko[20][30];
    int wiek[20], kat_p[20], nr_dr[20];
    int lp = 0;

    char nazwa_dr[4][40];
    int kat_dr[4], sklad[4][5], ile_w_dr[4];
    int ld = 0;

    int m_d1[6], m_d2[6], m_stan[6], m_g1[6], m_g2[6], m_rez[6];
    char m_powod[6][60];
    int lm = 0;

    char nazwa_ligi[40];
    int liga_kat = 0, liga_ok = 0, liga_dr[4], ile_liga_dr = 0;

    int opcja, i, j, idx, p, d, d1, d2, w, k, g1, g2, r, tmp, nowa_kat;

    srand(time(NULL));

    /* Etap 1: przykladowy pilkarz i druzyna */
    strcpy(imie[0], "Jan");
    strcpy(nazwisko[0], "Kowalski");
    wiek[0] = 20;
    kat_p[0] = 2;
    nr_dr[0] = -1;
    lp = 1;

    strcpy(nazwa_dr[0], "Orly");
    kat_dr[0] = 2;
    ile_w_dr[0] = 0;
    ld = 1;

    printf("Etap 1 -> Pilkarz: %s %s (%d lat, %s), Druzyna: %s (%s)\n",
           imie[0], nazwisko[0], wiek[0], nazwy_kat[kat_p[0]], nazwa_dr[0], nazwy_kat[kat_dr[0]]);

    /* Etap 2: przyklad meczu rozegranego i odwolanego */
    printf("Etap 2 -> Mecz 1: ROZEGRANY 3:1 (%s) | Mecz 2: ODWOLANY (Zalane boisko)\n", nazwy_rez[0]);

    do {
        printf("\n1.Dodaj pilkarza  2.Edytuj pilkarza  3.Usun pilkarza\n");
        printf("4.Dodaj druzyne   5.Dodaj do druzyny 6.Usun z druzyny  7.Pokaz kadry\n");
        printf("8.Utworz lige     9.Dodaj mecz       10.Wynik meczu    11.Odwolaj mecz  12.Terminarz  0.Wyjscie\n");
        printf("Wybor: ");
        scanf("%d", &opcja);

        if (opcja == 1) {
            if (lp >= 20) {
                printf("Limit 20 pilkarzy!\n");
            } else {
                printf("Imie, nazwisko, wiek: ");
                scanf("%29s %29s %d", imie[lp], nazwisko[lp], &w);
                if (w < 10) {
                    printf("Wiek min 10!\n");
                } else {
                    wiek[lp] = w;
                    kat_p[lp] = (w <= 14) ? 0 : (w <= 18 ? 1 : 2);
                    nr_dr[lp] = -1;
                    lp++;
                }
            }
        } else if (opcja == 2) {
            printf("Nr pilkarza (1-%d): ", lp);
            scanf("%d", &idx);
            idx--;
            if (idx < 0 || idx >= lp) {
                printf("Zly numer!\n");
            } else {
                printf("Nowe imie, nazwisko, wiek: ");
                scanf("%29s %29s %d", imie[idx], nazwisko[idx], &w);
                nowa_kat = (w <= 14) ? 0 : (w <= 18 ? 1 : 2);
                if (w < 10 || (nr_dr[idx] != -1 && nowa_kat != kat_dr[nr_dr[idx]])) {
                    printf("Zly wiek lub niezgodna kategoria z druzyna!\n");
                } else {
                    wiek[idx] = w;
                    kat_p[idx] = nowa_kat;
                }
            }
        } else if (opcja == 3) {
            printf("Nr pilkarza (1-%d): ", lp);
            scanf("%d", &idx);
            idx--;
            if (idx < 0 || idx >= lp || nr_dr[idx] != -1) {
                printf("Blad: zly numer lub pilkarz jest w druzynie!\n");
            } else {
                for (i = idx; i < lp - 1; i++) {
                    strcpy(imie[i], imie[i + 1]);
                    strcpy(nazwisko[i], nazwisko[i + 1]);
                    wiek[i] = wiek[i + 1];
                    kat_p[i] = kat_p[i + 1];
                    nr_dr[i] = nr_dr[i + 1];
                }
                lp--;
                for (i = 0; i < ld; i++) {
                    for (j = 0; j < ile_w_dr[i]; j++) {
                        if (sklad[i][j] > idx) sklad[i][j]--;
                    }
                }
            }
        } else if (opcja == 4) {
            if (ld >= 4) {
                printf("Limit 4 druzyn!\n");
            } else {
                printf("Nazwa druzyny: ");
                scanf(" %39[^\n]", nazwa_dr[ld]);
                printf("Kategoria (0-TRAMPKARZ, 1-JUNIOR, 2-SENIOR): ");
                scanf("%d", &k);
                if (k < 0 || k > 2) {
                    printf("Zla kategoria!\n");
                } else {
                    kat_dr[ld] = k;
                    ile_w_dr[ld] = 0;
                    ld++;
                }
            }
        } else if (opcja == 5) {
            printf("Nr pilkarza (1-%d) i nr druzyny (1-%d): ", lp, ld);
            scanf("%d %d", &p, &d);
            p--; d--;
            if (p < 0 || p >= lp || d < 0 || d >= ld || nr_dr[p] != -1 || ile_w_dr[d] >= 5 || kat_p[p] != kat_dr[d]) {
                printf("Blad: zly numer, brak miejsc, pilkarz zajety lub inna kategoria!\n");
            } else {
                sklad[d][ile_w_dr[d]++] = p;
                nr_dr[p] = d;
            }
        } else if (opcja == 6) {
            printf("Nr druzyny (1-%d) i nr miejsca w skladzie (1-5): ", ld);
            scanf("%d %d", &d, &idx);
            d--; idx--;
            if (d < 0 || d >= ld || idx < 0 || idx >= ile_w_dr[d]) {
                printf("Zly numer!\n");
            } else {
                nr_dr[sklad[d][idx]] = -1;
                for (i = idx; i < ile_w_dr[d] - 1; i++) {
                    sklad[d][i] = sklad[d][i + 1];
                }
                ile_w_dr[d]--;
            }
        } else if (opcja == 7) {
            printf("\nPILKARZE:\n");
            for (i = 0; i < lp; i++) {
                printf("%d. %s %s (%d lat, %s) -> druzyna: %s\n", i + 1, imie[i], nazwisko[i],
                       wiek[i], nazwy_kat[kat_p[i]], (nr_dr[i] == -1) ? "brak" : nazwa_dr[nr_dr[i]]);
            }
            printf("\nDRUZYNY:\n");
            for (i = 0; i < ld; i++) {
                printf("%d. %s (%s, %d/5): ", i + 1, nazwa_dr[i], nazwy_kat[kat_dr[i]], ile_w_dr[i]);
                for (j = 0; j < ile_w_dr[i]; j++) {
                    printf("%s %s; ", imie[sklad[i][j]], nazwisko[sklad[i][j]]);
                }
                printf("\n");
            }
        } else if (opcja == 8) {
            printf("Nazwa ligi: ");
            scanf(" %39[^\n]", nazwa_ligi);
            printf("Kategoria (0-TRAMPKARZ, 1-JUNIOR, 2-SENIOR): ");
            scanf("%d", &k);
            if (k < 0 || k > 2) {
                printf("Zla kategoria!\n");
            } else {
                liga_kat = k;
                liga_ok = 1;
                ile_liga_dr = 0;
                lm = 0;
                for (i = 0; i < ld; i++) {
                    if (kat_dr[i] == liga_kat && ile_liga_dr < 4) {
                        liga_dr[ile_liga_dr++] = i;
                    }
                }
                for (i = 0; i < ile_liga_dr; i++) {
                    for (j = i + 1; j < ile_liga_dr; j++) {
                        if (lm < 6) {
                            m_d1[lm] = liga_dr[i];
                            m_d2[lm] = liga_dr[j];
                            m_stan[lm] = 0;
                            lm++;
                        }
                    }
                }
                for (i = lm - 1; i > 0; i--) {
                    r = rand() % (i + 1);
                    tmp = m_d1[i]; m_d1[i] = m_d1[r]; m_d1[r] = tmp;
                    tmp = m_d2[i]; m_d2[i] = m_d2[r]; m_d2[r] = tmp;
                }
                printf("Utworzono lige %s (%d meczow).\n", nazwa_ligi, lm);
            }
        } else if (opcja == 9) {
            printf("Nr 1. i 2. druzyny (1-%d): ", ld);
            scanf("%d %d", &d1, &d2);
            d1--; d2--;
            if (lm >= 6 || d1 < 0 || d1 >= ld || d2 < 0 || d2 >= ld || d1 == d2 ||
                kat_dr[d1] != kat_dr[d2] || (liga_ok && kat_dr[d1] != liga_kat)) {
                printf("Blad: limit meczow, te same druzyny lub zla kategoria!\n");
            } else {
                m_d1[lm] = d1;
                m_d2[lm] = d2;
                m_stan[lm] = 0;
                lm++;
            }
        } else if (opcja == 10) {
            printf("Nr meczu (1-%d): ", lm);
            scanf("%d", &idx);
            idx--;
            if (idx < 0 || idx >= lm || m_stan[idx] != 0) {
                printf("Zly numer lub mecz juz zakonczony!\n");
            } else {
                printf("Gole 1. i 2. druzyny: ");
                scanf("%d %d", &g1, &g2);
                if (g1 >= 0 && g2 >= 0) {
                    m_stan[idx] = 1;
                    m_g1[idx] = g1;
                    m_g2[idx] = g2;
                    m_rez[idx] = (g1 > g2) ? 0 : (g1 < g2 ? 1 : 2);
                }
            }
        } else if (opcja == 11) {
            printf("Nr meczu (1-%d): ", lm);
            scanf("%d", &idx);
            idx--;
            if (idx < 0 || idx >= lm || m_stan[idx] != 0) {
                printf("Zly numer lub mecz juz zakonczony!\n");
            } else {
                printf("Powod odwolania: ");
                scanf(" %59[^\n]", m_powod[idx]);
                m_stan[idx] = 2;
            }
        } else if (opcja == 12) {
            if (liga_ok) printf("\nLIGA: %s (%s)\n", nazwa_ligi, nazwy_kat[liga_kat]);
            for (i = 0; i < lm; i++) {
                printf("%d. %s vs %s -> ", i + 1, nazwa_dr[m_d1[i]], nazwa_dr[m_d2[i]]);
                if (m_stan[i] == 0) printf("ZAPLANOWANY\n");
                else if (m_stan[i] == 1) printf("ROZEGRANY %d:%d (%s)\n", m_g1[i], m_g2[i], nazwy_rez[m_rez[i]]);
                else printf("ODWOLANY (%s)\n", m_powod[i]);
            }
        }
    } while (opcja != 0);

    return 0;
}