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

Le programme est découpé en quatre modules indépendants, sans variable globale, avec tous les montants gérés en centimes (`int`) afin d'éviter les erreurs d'arrondi liées aux réels.

- **Module 1 — Caisse (`include/caisse.h`, `src/caisse.c`) — Allan Dalmasso** : structure `Caisse`, fond de caisse (pièces de 2 €, 1 €, 0,50 €, 0,20 €, 0,10 €, 0,05 €), encaissement, simulation et calcul du rendu de monnaie, remboursement, état de la caisse.
- **Module 2 — Boissons (`include/boissons.h`, `src/boissons.c`) — Tom Arsac** : structure `Boisson` (nom, prix, stock), catalogue des 5 boissons, affichage du menu, gestion et approvisionnement des stocks.
- **Module 3 — Interface (`include/interface.h`, `src/interface.c`, `src/main.c`) — Jules Philibert** : menus, saisies sécurisées anti-plantage, configuration initiale, code propriétaire (choix 8 et 9), déroulé d'une vente et boucle principale.
- **Module 4 — Statistiques (`include/stats.h`, `src/stats.c`) — Mylan Poulette** : tableau 2D des ventes (`jours × boissons`), calcul des recettes et bilans du jour et de la semaine.

## Arborescence du dépôt

```text
.
├── docs/                  # Fiches modules, comptes rendus de réunion, planning
├── include/
│   ├── boissons.h
│   ├── caisse.h
│   ├── interface.h
│   └── stats.h
├── src/
│   ├── boissons.c
│   ├── caisse.c
│   ├── interface.c
│   ├── main.c
│   └── stats.c
├── .gitignore
├── CHANGELOG.md
├── Makefile
└── README.md
```

## Planning prévisionnel

| Date limite | Étape | Objectifs |
| :--- | :--- | :--- |
| **Mer. 16/12 (23h59)** | Constitution | Déclaration de l'équipe et du responsable des envois. |
| **Ven. 18/12 (23h59)** | **Jalon 1** | Dépôt public, `README.md`, `Makefile`, les 4 fichiers `.h`, création des issues, dépôt de `ProjetC_DALMASSO-POULETTE-PHILIBERT-ARSAC_github.txt`. |
| **19/12 – 23/12** | Développement `v0.x` | Implémentation en parallèle des modules sur branches dédiées + Pull Requests relues. |
| **Dim. 27/12 (23h59)** | **Jalon 2 (`v0.x`)** | Version étiquetée qui compile sans avertissement et réalise une vente complète. |
| **28/12 – 30/12** | Version cible (`v1.0`) | Intégration du menu propriétaire (choix 8/9), des statistiques et des tests de robustesse. |
| **31/12 – 02/01** | Évolutions (`v1.1+`) & Docs | Ajout d'évolutions, rédaction du rapport, des fiches modules et du diaporama. |
| **Dim. 03/01 (23h59)** | **Rendu final** | Dernière Release GitHub + dépôt de l'archive code, du rapport et du diaporama sur SharePoint. |
| **Lun. 04/01** | **Soutenance** | Présentation de 8 minutes (dont démo en direct de 3 minutes max) + questions individuelles. |

## Compilation et exécution

Compilation avec `gcc -Wall -Wextra` (aucun avertissement toléré) :

```bash
make
```

Exécution :

```bash
./distributeur
```

Nettoyage des fichiers compilés :

```bash
make clean
```

## Utilisation

Au démarrage, le propriétaire configure :
1. Le fond de caisse initial (pièces de 2 €, 1 €, 0,50 €, 0,20 €, 0,10 €, 0,05 €).
2. Le stock initial des 5 boissons :
   - Cappuccino : 0,80 €
   - Expresso : 0,70 €
   - Chocolat : 1,20 €
   - Thé citron : 1,10 €
   - Potage : 1,80 €
3. Le code propriétaire permettant d'accéder aux menus protégés.

Ensuite, le distributeur tourne en boucle jusqu'à l'arrêt par le propriétaire :
- **Choix 1 à 5** : acheter une boisson (paiement pièce par pièce, rendu de monnaie exact avec les pièces présentes en caisse, ou remboursement sans servir si impossible).
- **Choix 8 (code propriétaire)** : consulter l'état détaillé de la caisse.
- **Choix 9 (code propriétaire)** : ouvrir le menu propriétaire (approvisionner, clôturer la journée, arrêter la machine).

## Organisation GitHub

- **Branches** : une branche dédiée par module (`module-caisse`, `module-boissons`, `module-interface`, `module-stats`).
- **Fusion** : fusion vers `main` via Pull Request relue par un autre membre de l'équipe.
- **Suivi des tâches** : issues GitHub assignées aux responsables.
- **Versions** : versions étiquetées par tags Git (`v0.x`, `v1.0`, `v1.1+`), accompagnées d'une Release GitHub et de la mise à jour du `CHANGELOG.md`.

## Déclaration d'usage de l'IA

*(À mettre à jour au fil de l'avancement du projet)*

- **Outils utilisés** : Gemini / ChatGPT / GitHub Copilot *(adapter selon les outils réellement utilisés)*.
- **Usage** : aide à la structuration de la documentation (`README.md`, fiches modules, issues GitHub) et relecture / débogage ponctuel.
- **Validation** : tout code ou contenu intégré au dépôt est relu, compris et testé par le responsable du module concerné.
