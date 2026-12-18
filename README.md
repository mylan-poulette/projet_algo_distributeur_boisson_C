# Projet C — Distributeur de boissons chaudes

Projet d'algorithmique et langage C — ISEN Méditerranée (1re année, décembre 2026).

## Équipe et rôles

| Membre | Module attribué | Rôle transverse |
| :--- | :--- | :--- |
| Allan Dalmasso | Module 1 : Caisse | Chef de projet |
| Tom Arsac | Module 2 : Boissons | Ingénieur |
| Jules Philibert | Module 3 : Interface | Ingénieur |
| Mylan Poulette | Module 4 : Statistiques | Responsable des envois |

## Architecture des modules

Le programme est découpé en quatre modules indépendants, sans variable globale, avec tous les montants gérés en centimes (`int`) :

* **Module 1 — Caisse (`include/caisse.h`, `src/caisse.c`) — Allan Dalmasso** : structure `Caisse`, fond de caisse (pièces de 2 € à 0,05 €), encaissement, simulation et calcul du rendu de monnaie, remboursement, affichage de l'état de la caisse.
* **Module 2 — Boissons (`include/boissons.h`, `src/boissons.c`) — Tom Arsac** : structure `Boisson`, catalogue des 5 boissons, affichage du menu, gestion et approvisionnement des stocks.
* **Module 3 — Interface (`include/interface.h`, `src/interface.c`, `src/main.c`) — Jules Philibert** : saisies sécurisées anti-plantage, configuration initiale, code propriétaire (choix 8 et 9), déroulé d'une vente et boucle principale.
* **Module 4 — Statistiques (`include/stats.h`, `src/stats.c`) — Mylan Poulette** : tableau 2D des ventes (`7 jours x 5 boissons`), calcul des recettes et bilans du jour et de la semaine.

## Planning prévisionnel

| Date limite | Étape | Objectifs |
| :--- | :--- | :--- |
| **Mer. 16/12** | Constitution | Déclaration de l'équipe et du responsable des envois. |
| **Ven. 18/12 (23h59)** | **Jalon 1** | Dépôt public, `README.md`, `Makefile`, les 4 fichiers `.h`, création des issues, dépôt de `ProjetC_DALMASSO-POULETTE-PHILIBERT-ARSAC_github.txt`. |
| **19/12 – 23/12** | Développement `v0.x` | Implémentation en parallèle des modules sur branches dédiées + Pull Requests relues. |
| **Dim. 27/12 (23h59)** | **Jalon 2 (`v0.x`)** | Version étiquetée qui compile sans warning et réalise une vente complète. |
| **28/12 – 30/12** | Version cible (`v1.0`) | Intégration du menu propriétaire (choix 8/9), des statistiques et des tests de robustesse. |
| **31/12 – 02/01** | Évolutions (`v1.1+`) & Docs | Ajout d'évolutions, rédaction du rapport, des fiches modules et du diaporama. |
| **Dim. 03/01 (23h59)** | **Rendu final** | Dernière Release GitHub + dépôt archive code, rapport et soutenance sur SharePoint. |
| **Lun. 04/01** | **Soutenance** | Présentation de 8 minutes (dont démo en direct) + questions individuelles. |

## Compilation et exécution

```bash
make
./distributeur
