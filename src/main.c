#include <stdio.h>
#include "interface.h"

// laisse le temps de lire avant de revenir au menu
void attendreEntree(void)
{
    int c;

    printf("\nAppuyez sur Entree pour continuer...");
    c = getchar();
    while (c != '\n' && c != EOF)
    {
        c = getchar();
    }
}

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
        printf("\n==============================\n");
        printf("      BOISSONS CHAUDES\n");
        printf("==============================\n");
        afficherMenu(catalogue);
        printf("8 : etat de la caisse\n");
        printf("9 : menu proprietaire\n");
        printf("------------------------------\n");
        printf("Votre choix : ");
        choix = lireEntier(1, 9);

        switch (choix)
        {
        case 1:
            faireVente(catalogue, &caisse, &stats, 1);
            attendreEntree();
            break;
        case 2:
            faireVente(catalogue, &caisse, &stats, 2);
            attendreEntree();
            break;
        case 3:
            faireVente(catalogue, &caisse, &stats, 3);
            attendreEntree();
            break;
        case 4:
            faireVente(catalogue, &caisse, &stats, 4);
            attendreEntree();
            break;
        case 5:
            faireVente(catalogue, &caisse, &stats, 5);
            attendreEntree();
            break;
        case 8:
            if (verifierCode(code) == 1)
            {
                afficherCaisse(&caisse);
            }
            break;
        case 9:
            if (verifierCode(code) == 1)
            {
                arret = menuProprietaire(catalogue, &caisse, &stats);
            }
            break;
        default:
            printf("Choix invalide\n");
            break;
        }
    }

    printf("Machine arretee\n");
    return 0;
}
