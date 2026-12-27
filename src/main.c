// MODULE INTERFACE : boucle principale
// Responsable : (nom)

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

// renvoie le numero tape, 9 pour le code secret 000, -1 si c'est faux
int lireChoix(void)
{
    char saisie[20];
    int c;

    if (scanf("%19s", saisie) != 1)
    {
        exit(0);
    }
    c = getchar();
    while (c != '\n' && c != EOF)
    {
        c = getchar();
    }

    if (strcmp(saisie, "000") == 0)
    {
        return 9;
    }
    if (strlen(saisie) == 1 && saisie[0] >= '1' && saisie[0] <= '9')
    {
        return saisie[0] - '0';
    }
    return -1;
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
        printf("------------------------------\n");
        printf("Votre choix : ");
        choix = lireChoix();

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


