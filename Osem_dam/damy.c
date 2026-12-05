#include <stdlib.h>
#include "damy.h"

static int col[N];
static int riesenia[MAX_RIESENI][N];
static int pocet = 0;
static int zastav_po_prvom = 0;

static int je_bezpecne(int riadok, int stlpec)
{
    int r;
    for (r = 0; r < riadok; r++) {
        if (col[r] == stlpec) {
            return 0;
        }
        if (abs(riadok - r) == abs(stlpec - col[r])) {
            return 0;
        }
    }
    return 1;
}

static void hladaj(int riadok)
{
    int s;
    int i;

    if (riadok == N) {
        if (pocet < MAX_RIESENI) {
            for (i = 0; i < N; i++) {
                riesenia[pocet][i] = col[i];
            }
            pocet++;
        }
        return;
    }

    for (s = 0; s < N; s++) {
        if (je_bezpecne(riadok, s)) {
            col[riadok] = s;
            hladaj(riadok + 1);
            col[riadok] = -1;

            if (zastav_po_prvom && pocet > 0) {
                return;
            }
        }
    }
}

int najdi_riesenia(int iba_prve)
{
    int i;

    pocet = 0;
    zastav_po_prvom = iba_prve;
    for (i = 0; i < N; i++) {
        col[i] = -1;
    }

    hladaj(0);
    return pocet;
}

const int *daj_riesenie(int index)
{
    return riesenia[index];
}
