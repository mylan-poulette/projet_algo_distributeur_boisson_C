# Projet Algo - Distributeur de boisson chaude

Projet algorithmique realise en C par des etudiants de l'ISEN 1.

> Une IA a ete utilisee pour aider a organiser la structure initiale du projet.

## Membres

| Prenom | Nom | Role | Module |
|---|---|---|---|
| Allan | Dalmasso | Chef de projet | Caisse |
| Tom | Arsac | Ingenieur | Boisson |
| Jules | Philibert | Ingenieur | Interface |
| Mylan | Poulette | Responsable des envois | Statistiques |

## Organisation du projet

```text
projet_algo_distributeur_boisson/
|-- README.md
|-- Makefile
|-- .gitignore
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
- **Boisson** : choix, disponibilite et preparation des boissons.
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

- 16/12 au 18/12 : Git, GitHub et reflexion sur l'algorithme.
- 19/12 au 31/12 : travail sur les modules et reunions.
- 21/12 : premiere reunion.
- 26/12 : deuxieme reunion.
- 02/01 : troisieme reunion.

## Jalon 1

Le cahier des charges, l'algorithme de vente, l'architecture initiale et les
decisions restant a valider sont regroupes dans
[`docs/jalon-1.md`](docs/jalon-1.md).
