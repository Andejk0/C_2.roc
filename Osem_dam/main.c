#include <stdio.h>
#include <string.h>
#include "damy.h"

static int vypis_sachovnicu(const int *riesenie)
{
    int r;
    int s;
    int znak;

    for (r = 0; r < N; r++) {
        for (s = 0; s < N; s++) {
            if (riesenie[r] == s) {
                znak = 'Q';
            } else {
                znak = '.';
            }
            if (putchar(znak) == EOF) {
                return 0;
            }
        }
        if (putchar('\n') == EOF) {
            return 0;
        }
    }
    return 1;
}

int main(int argc, char *argv[])
{
    int pocet;
    int i;

    if (argc != 2) {
        fprintf(stderr, "Pouzitie: %s --first | --all | --count\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "--first") == 0) {
        najdi_riesenia(1);
        if (!vypis_sachovnicu(daj_riesenie(0))) {
            fprintf(stderr, "Chyba pri zapise na vystup\n");
            return 1;
        }
    } else if (strcmp(argv[1], "--all") == 0) {
        pocet = najdi_riesenia(0);
        for (i = 0; i < pocet; i++) {
            if (!vypis_sachovnicu(daj_riesenie(i)) || putchar('\n') == EOF) {
                fprintf(stderr, "Chyba pri zapise na vystup\n");
                return 1;
            }
        }
        if (printf("pocet: %d\n", pocet) < 0) {
            fprintf(stderr, "Chyba pri zapise na vystup\n");
            return 1;
        }
    } else if (strcmp(argv[1], "--count") == 0) {
        pocet = najdi_riesenia(0);
        if (printf("%d\n", pocet) < 0) {
            fprintf(stderr, "Chyba pri zapise na vystup\n");
            return 1;
        }
    } else {
        fprintf(stderr, "Chyba: neznamy argument %s\n", argv[1]);
        return 1;
    }

    if (fflush(stdout) == EOF) {
        fprintf(stderr, "Chyba pri zapise na vystup\n");
        return 1;
    }

    return 0;
}
