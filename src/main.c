
#include <stdio.h>
#include <stdlib.h>
#include "interface.h"
 
int main()
{
    int choix, arret = 0;
 
    while (arret == 0)
    {
        printf("\n***** DISTRIBUTEUR *****\n");
        printf("Pour voir les boissons taper 1\n");
        printf("Pour commander taper 2\n");
        printf("Pour le menu proprietaire taper 3\n");
        printf("Votre choix : ");
        choix = lireEntier(1, 3);
 
        switch (choix)
        {
        case 1:
            afficherBoissons();
            break;
        case 2:
            commander();
            break;
        case 3:
            arret = menuProprietaire();
            break;
        }
    }
 
    printf("Distributeur arrete\n");
    return 0;
}
