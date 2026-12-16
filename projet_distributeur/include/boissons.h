#ifndef BOISSONS_H
#define BOISSONS_H

typedef enum {
    BOISSON_CAFE,
    BOISSON_CHOCOLAT,
    BOISSON_THE
} Boisson;

int boissons_disponible(Boisson boisson);
float boissons_prix(Boisson boisson);

#endif
