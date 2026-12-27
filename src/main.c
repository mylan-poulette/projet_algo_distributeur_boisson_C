#include <stdio.h>
#include "interface.h"

int main(void)
{
    Boisson catalogue[NB_BOISSONS];
    Caisse caisse;
    Stats stats;
    int code, choix, arret = 0;

    initBoissons(catalogue);
    initStats(&stats);
    saisirFondCaisse(&caisse);
    saisirStock(catalogue);
    code = saisirCode();

    while (arret == 0)
    {
        printf("\n***** DISTRIBUTEUR *****\n");
        afficherMenu(catalogue);
        printf("8 : etat de la caisse\n");
        printf("9 : menu proprietaire\n");
        printf("Votre choix : ");
        choix = lireEntier(1, 9);

        if (choix <= NB_BOISSONS)
        {
            faireVente(catalogue, &caisse, &stats, choix);
        }
        else if (choix == 8)
        {
            if (verifierCode(code) == 1)
            {
                afficherCaisse(&caisse);
            }
        }
        else if (choix == 9)
        {
            if (verifierCode(code) == 1)
            {
                arret = menuProprietaire(catalogue, &caisse, &stats);
            }
        }
        else
        {
            printf("Choix invalide\n");
        }
    }

    printf("Machine arretee\n");
    return 0;
}

