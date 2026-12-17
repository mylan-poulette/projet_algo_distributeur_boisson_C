# Jalon 1 — besoin, algorithme et architecture

Ce document formalise la proposition de depart. Les points indiques comme
« a confirmer » ne sont pas des decisions adoptees par l'equipe.

## Besoin et regles de depart

Le programme simule un distributeur de boissons chaudes. Il doit afficher les
boissons disponibles, accepter une selection, encaisser un paiement, servir la
boisson et rendre la monnaie si necessaire.

La liste de travail indiquee pour le jalon suivant est :

| Boisson | Prix de reference |
|---|---:|
| Cappuccino | 80 centimes |
| Expresso | 70 centimes |
| Chocolat | 120 centimes |
| The citron | 110 centimes |
| Potage | 180 centimes |

Les prix et tous les calculs monetaires sont exprimes en centimes entiers. Le
menu ne propose pas une boisson dont le stock est nul. Une saisie invalide ne
doit pas faire planter le programme; l'utilisateur est invite a saisir une
valeur valide.

Une vente echouee ne diminue pas le stock et n'est pas comptabilisee dans les
statistiques. Si la monnaie exacte ne peut pas etre rendue, le paiement est
rembourse et la vente n'est pas enregistree.

### Decisions a confirmer par l'equipe

- Les pieces acceptees et leurs valeurs.
- Les stocks de depart, le fond de caisse initial et leurs valeurs.
- La conduite a tenir si le client n'a pas encore verse le prix complet :
  continuer a accepter des pieces, ou lui proposer une annulation.
- La conduite a tenir quand une boisson est en rupture entre l'affichage du
  menu et la confirmation de la commande.
- Le code proprietaire, ainsi que les details de cloture et de statistiques.
- La methode de preparation et le moment exact ou la boisson est remise.

Ces choix doivent etre arretes avant d'etre inscrits comme comportement
definitif dans le code.

## Algorithme propose

```text
repeter
    afficher les boissons dont le stock est positif
    demander une selection
    si la saisie est invalide
        expliquer l'erreur et redemander
    sinon si la selection est une commande de sortie
        terminer
    sinon
        verifier le stock et obtenir le prix
        si la boisson est indisponible
            informer le client et revenir au menu
        sinon
            montant_recu <- 0
            tant que montant_recu < prix
                demander une piece valide
                si la piece est invalide
                    expliquer l'erreur et la redemander
                sinon
                    montant_recu <- montant_recu + valeur_piece
            calculer la monnaie a rendre
            si la monnaie exacte est impossible
                rembourser le montant recu
                ne modifier ni le stock ni les statistiques
            sinon
                valider l'encaissement
                rendre la monnaie
                servir la boisson
                diminuer le stock
                enregistrer la vente
jusqu'a la sortie du programme
```

Le comportement d'annulation pendant le paiement reste a confirmer; le pseudo-
code ne suppose donc pas de mecanisme d'annulation.

## Responsabilites des modules

| Module | Responsabilite proposee |
|---|---|
| `Interface` | Afficher les menus et resultats, lire les choix et faire recommencer une saisie invalide. |
| `Boisson` | Fournir le catalogue, les prix et les stocks; verifier la disponibilite et appliquer un approvisionnement ou une vente validee. |
| `Caisse` | Gerer le fond de caisse, les pieces recues, le calcul du rendu et le remboursement en cas d'echec. |
| `Statistiques` | Enregistrer uniquement les ventes validees et produire les bilans demandes. |

Le flux principal est coordonne par `main.c` : l'interface recueille un choix,
le module Boisson fournit son prix et sa disponibilite, le module Caisse valide
le paiement, puis les modules Boisson et Statistiques ne sont mis a jour
qu'apres la reussite de la transaction.

Les structures de donnees et signatures de fonctions partagees ne sont pas
fixees dans ce jalon. Elles devront etre convenues par les responsables des
modules avant leur implementation afin d'eviter des contrats incompatibles.
