#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <ctype.h>

int main(int argc, char *argv[])
{
    char *koniec;
    long posun;
    int p;
    int i;
    int c;

    if (argc != 3) {
        fprintf(stderr, "Pouzitie: %s POSUN TEXT\n", argv[0]);
        return 1;
    }

    if (argv[1][0] == '\0' || isspace((unsigned char)argv[1][0])) {
        fprintf(stderr, "Chyba: neplatny posun\n");
        return 1;
    }

    errno = 0;
    posun = strtol(argv[1], &koniec, 10);

    if (*koniec != '\0' || errno != 0) {
        fprintf(stderr, "Chyba: neplatny posun\n");
        return 1;
    }

    if (posun < -1000000 || posun > 1000000) {
        fprintf(stderr, "Chyba: posun je mimo rozsahu\n");
        return 1;
    }

    p = posun % 26;
    if (p < 0) {
        p = p + 26;
    }

    for (i = 0; argv[2][i] != '\0'; i++) {
        c = argv[2][i];
        if (c >= 'A' && c <= 'Z') {
            c = 'A' + (c - 'A' + p) % 26;
        } else if (c >= 'a' && c <= 'z') {
            c = 'a' + (c - 'a' + p) % 26;
        }
        putchar(c);
    }
    putchar('\n');

    return 0;
}
