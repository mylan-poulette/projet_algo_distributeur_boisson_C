# Projet Algo - Distributeur de boissons chaudes

Projet algorithmique realise en C par des etudiants de l'ISEN 1.

> Une IA a ete utilisee pour aider a organiser la structure initiale du projet.
> Son utilisation doit etre comprise et detaillee par l'equipe.

## Membres

| Prenom | Nom | Role | Module |
|---|---|---|---|
| Allan | Dalmasso | Chef de projet | Caisse |
| Tom | Arsac | Ingenieur | Boissons |
| Jules | Philibert | Ingenieur | Interface |
| Mylan | Poulette | Responsable des envois | Statistiques |
| Maynix1 | A confirmer | Rôle à confirmer | Module à confirmer |

## Organisation du projet

```text
projet_algo_distributeur_boisson/
|-- README.md
|-- Makefile
|-- CHANGELOG.md
|-- .gitignore
|-- docs/
|   |-- reunion-1.md
|   |-- reunion-2.md
|   |-- reunion-3.md
|   |-- fiche-caisse.md
|   |-- fiche-boissons.md
|   |-- fiche-interface.md
|   `-- fiche-stats.md
`-- projet_distributeur/
    |-- main.c
    |-- include/
    |   |-- boissons.h
    |   |-- caisse.h
    |   |-- interface.h
    |   `-- stats.h
    `-- src/
        |-- boissons.c
        |-- caisse.c
        |-- interface.c
        `-- stats.c
```

Chaque module possede un fichier d'en-tete dans `include/` et son
implementation dans `src/`.

## Modules

- **Caisse** : gestion du paiement et du rendu de monnaie.
- **Boissons** : choix, disponibilite et preparation des boissons.
- **Interface** : affichage des informations et saisie utilisateur.
- **Statistiques** : collecte et affichage des donnees d'utilisation.

## Compilation

Compiler le programme depuis la racine du depot :

```bash
make
```

Executer le programme :

```bash
./distributeur
```

Supprimer les fichiers generes :

```bash
make clean
```

## Developpement

1. Recuperer les dernieres modifications :
   `git pull origin main`
2. Creer une branche par fonctionnalite :
   `git switch -c module-caisse`
3. Modifier uniquement les fichiers de son module, sauf accord collectif.
4. Tester la compilation avant d'envoyer la modification.
5. Ouvrir une pull request vers `main`.

Les fichiers generes (`*.o`, executable) ne doivent pas etre ajoutes au depot.

## Planning

- 16/12 : constitution de l'equipe et depot initial.
- 18/12 : jalon 1.
- 19/12 au 26/12 : headers, implementation des modules et premieres reunions.
- 27/12 : jalon 2, tag v1.0 compile et vente complete.
- 28/12 au 03/01 : corrections, evolutions, rapport et soutenance.
- 21/12 : premiere reunion.
- 26/12 : deuxieme reunion.
- 02/01 : troisieme reunion.

## Suivi GitHub

- Une issue represente une tâche assignée.
- Chaque membre travaille sur sa branche de module.
- Chaque modification arrive dans `main` par pull request.
- Une pull request doit etre relue par un autre membre avant fusion.
- Chaque jalon doit avoir un tag Git, une release GitHub et une entrée dans `CHANGELOG.md`.
