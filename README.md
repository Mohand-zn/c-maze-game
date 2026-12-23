# Jeu de labyrinthe en C

Un jeu de labyrinthe jouable dans le terminal, développé en langage C.

## Fonctionnalités

- Déplacement du joueur avec les touches W, A, S et D.
- Présence de murs et d'obstacles.
- Recherche du chemin vers la sortie.
- Compteur de déplacements.
- Possibilité de quitter le jeu avec la touche X.

## Technologies utilisées

- Langage C
- GCC
- Make

## Structure du projet

```text
c-maze-game/
├── src/
│   └── main.c
├── Makefile
├── .gitignore
└── README.md
```

## Installation et utilisation

### Compiler le projet

```bash
make
```

### Lancer le jeu

```bash
make run
```

### Supprimer les fichiers compilés

```bash
make clean
```

## Commandes du jeu

| Touche | Action |
|---|---|
| W | Monter |
| A | Aller à gauche |
| S | Descendre |
| D | Aller à droite |
| X | Quitter |

## Auteur

Mohand — Étudiant en informatique

## Capture d'écran

![Jeu de labyrinthe](screenshots/maze-game.png)
