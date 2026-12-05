#include "zasobnik_a_rad.h"

void zasobnik_init(Zasobnik *z)
{
    z->top = 0;
}

int zasobnik_push(Zasobnik *z, int hodnota)
{
    if (z->top >= KAPACITA) {
        return 0;
    }
    z->data[z->top] = hodnota;
    z->top++;
    return 1;
}

int zasobnik_pop(Zasobnik *z, int *vystup)
{
    if (z->top == 0) {
        return 0;
    }
    z->top--;
    *vystup = z->data[z->top];
    return 1;
}

int zasobnik_pocet(const Zasobnik *z)
{
    return z->top;
}

void rad_init(Rad *r)
{
    r->head = 0;
    r->tail = 0;
    r->count = 0;
}

int rad_push(Rad *r, int hodnota)
{
    if (r->count >= KAPACITA) {
        return 0;
    }
    r->data[r->tail] = hodnota;
    r->tail++;
    if (r->tail == KAPACITA) {
        r->tail = 0;
    }
    r->count++;
    return 1;
}

int rad_pop(Rad *r, int *vystup)
{
    if (r->count == 0) {
        return 0;
    }
    *vystup = r->data[r->head];
    r->head++;
    if (r->head == KAPACITA) {
        r->head = 0;
    }
    r->count--;
    return 1;
}

int rad_pocet(const Rad *r)
{
    return r->count;
}
