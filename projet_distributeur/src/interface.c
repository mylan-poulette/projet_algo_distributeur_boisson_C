#include <stdio.h>

#include "interface.h"

void interface_afficher_menu(void)
{
    puts("=== Distributeur de boissons chaudes ===");
    puts("1. Cafe");
    puts("2. Chocolat");
    puts("3. The");
}

Boisson interface_choisir_boisson(void)
{
    return BOISSON_CAFE;
}