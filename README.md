# Calculatrice en C

Un programme de calculatrice simple en ligne de commande écrit en C.

## Fonctionnement

Le programme demande deux nombres et une opération, puis affiche le résultat.

### Étapes d'exécution

1. **Premier nombre** — Le programme demande de saisir le premier nombre (ex: `12.5`)
2. **Opération** — Le programme demande l'opérateur à utiliser parmi : `+` `-` `*` `/`
   - Si l'opérateur est invalide, il redemande jusqu'à en obtenir un valide
3. **Deuxième nombre** — Le programme demande de saisir le second nombre (ex: `3`)
4. **Résultat** — Le résultat est affiché avec 2 décimales

### Opérations supportées

| Symbole | Opération      |
|---------|----------------|
| `+`     | Addition       |
| `-`     | Soustraction   |
| `*`     | Multiplication |
| `/`     | Division       |

## Compilation et exécution

```bash
# Compiler
gcc calc.c -o calc

# Lancer
./calc
```

## Exemple d'utilisation

```
number to calcul: 10
type (+ - / *): +
number to calcul2: 5
10.000000 + 5.000000 = 15.00
```

```
number to calcul: 9
type (+ - / *): /
number to calcul2: 2
9.000000 / 2.000000 = 4.50
```
