#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#define KAPACITA 16

typedef struct {
    int data[KAPACITA];
    int top;
} Zasobnik;

void zasobnik_init(Zasobnik *z);
int zasobnik_push(Zasobnik *z, int hodnota);
int zasobnik_pop(Zasobnik *z, int *vystup);
int zasobnik_pocet(const Zasobnik *z);

typedef struct {
    int data[KAPACITA];
    int head;
    int tail;
    int count;
} Rad;

void rad_init(Rad *r);
int rad_push(Rad *r, int hodnota);
int rad_pop(Rad *r, int *vystup);
int rad_pocet(const Rad *r);

#endif
