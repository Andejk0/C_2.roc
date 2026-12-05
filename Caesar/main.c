/* Caesarova sifra: caesar POSUN TEXT */
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <ctype.h>

int main(int argc, char *argv[])
{
    char *koniec;      /* sem strtol ulozi miesto, kde skoncilo citanie cisla */
    long posun;
    int p;             /* posun zmenseny na cislo 0 az 25 */
    int i;
    int c;

    /* musia byt presne dva argumenty: posun a text */
    if (argc != 3) {
        fprintf(stderr, "Pouzitie: %s POSUN TEXT\n", argv[0]);
        return 1;
    }

    /* prazdny posun alebo posun zacinajuci medzerou nie je platny */
    if (argv[1][0] == '\0' || isspace((unsigned char)argv[1][0])) {
        fprintf(stderr, "Chyba: neplatny posun\n");
        return 1;
    }

    errno = 0;
    posun = strtol(argv[1], &koniec, 10);

    /* ak koniec nie je na konci retazca, tak tam bol nejaky zly znak (napr. 12x) */
    if (*koniec != '\0' || errno != 0) {
        fprintf(stderr, "Chyba: neplatny posun\n");
        return 1;
    }

    /* kontrola rozsahu */
    if (posun < -1000000 || posun > 1000000) {
        fprintf(stderr, "Chyba: posun je mimo rozsahu\n");
        return 1;
    }

    /* abeceda ma 26 pismen, takze staci posun modulo 26 */
    p = posun % 26;
    if (p < 0) {
        p = p + 26;    /* zaporny zvysok zmenime na kladny */
    }

    /* prejdeme text znak po znaku */
    for (i = 0; argv[2][i] != '\0'; i++) {
        c = argv[2][i];
        if (c >= 'A' && c <= 'Z') {
            c = 'A' + (c - 'A' + p) % 26;
        } else if (c >= 'a' && c <= 'z') {
            c = 'a' + (c - 'a' + p) % 26;
        }
        /* ostatne znaky ostanu take, ake boli */
        putchar(c);
    }
    putchar('\n');

    return 0;
}
