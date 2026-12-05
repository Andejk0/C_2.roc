#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(int argc, char *argv[])
{
    char *mod;
    char *kluc;
    char *text;
    int sifrovat;
    int dlzka_kluca;
    int j = 0;
    int i;
    int c;
    int posun;

    if (argc != 4) {
        fprintf(stderr, "Pouzitie: %s enc|dec KLUC TEXT\n", argv[0]);
        return 1;
    }

    mod = argv[1];
    kluc = argv[2];
    text = argv[3];

    if (strcmp(mod, "enc") == 0) {
        sifrovat = 1;
    } else if (strcmp(mod, "dec") == 0) {
        sifrovat = 0;
    } else {
        fprintf(stderr, "Chyba: neplatny rezim (pouzi enc alebo dec)\n");
        return 1;
    }

    dlzka_kluca = strlen(kluc);
    if (dlzka_kluca == 0) {
        fprintf(stderr, "Chyba: kluc je prazdny\n");
        return 1;
    }

    for (i = 0; i < dlzka_kluca; i++) {
        if (!((kluc[i] >= 'A' && kluc[i] <= 'Z') ||
              (kluc[i] >= 'a' && kluc[i] <= 'z'))) {
            fprintf(stderr, "Chyba: kluc moze obsahovat len pismena\n");
            return 1;
        }
    }

    for (i = 0; text[i] != '\0'; i++) {
        c = text[i];

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            posun = toupper((unsigned char)kluc[j % dlzka_kluca]) - 'A';
            if (!sifrovat) {
                posun = 26 - posun;
            }

            if (c >= 'A' && c <= 'Z') {
                c = 'A' + (c - 'A' + posun) % 26;
            } else {
                c = 'a' + (c - 'a' + posun) % 26;
            }

        }

        putchar(c);
    }
    putchar('\n');

    return 0;
}
