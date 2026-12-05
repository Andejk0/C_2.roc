#include <stdio.h>
#include "zasobnik_a_rad.h"

int main(void)
{
    Zasobnik z;
    Rad r;
    int x;
    int i;

    zasobnik_init(&z);
    rad_init(&r);

    zasobnik_push(&z, 10);
    zasobnik_push(&z, 20);
    zasobnik_push(&z, 30);
    rad_push(&r, 10);
    rad_push(&r, 20);
    rad_push(&r, 30);

    printf("Zasobnik:");
    while (zasobnik_pop(&z, &x)) {
        printf(" %d", x);
    }
    printf("\n");

    printf("Rad:");
    while (rad_pop(&r, &x)) {
        printf(" %d", x);
    }
    printf("\n");

    for (i = 0; i < 20; i++) {
        if (!rad_push(&r, i - 5)) {
            printf("Rad je plny pri prvku %d, pocet = %d\n", i - 5, rad_pocet(&r));
            break;
        }
    }
    rad_pop(&r, &x);
    rad_push(&r, -99);
    printf("Po pop a push: pocet = %d\n", rad_pocet(&r));

    return 0;
}
