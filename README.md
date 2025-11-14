# ft_printf — Réimplémentation de printf (Projet 42)

## 🧾 Description

`ft_printf` est une réimplémentation de la fonction standard `printf` du langage C. Le but du projet est de comprendre et reproduire le comportement de cette fonction essentielle, tout en respectant des contraintes strictes de gestion mémoire et de modularité.

Ce projet permet d’approfondir :

* le **parsing** de chaînes de format,
* la **gestion de buffers**,
* la manipulation avancée du **langage C**,
* et la reproduction de comportements bas niveau.

---

## 🎯 Objectifs du projet

* Gérer plusieurs conversions : `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, `%%`
* Implémenter un système de parsing fiable
* Produire une sortie cohérente, identique à `printf`
* Organiser le code en modules propres et réutilisables

---

## 🔧 Fonctionnalités principales

* Conversion de caractères
* Affichage de chaînes
* Affichage d’adresses mémoire
* Conversions numériques (signées, non signées, hexadécimal)
* Gestion de `%` comme caractère d’échappement

---

## 📁 Structure du projet

```
printf/
│
├── ft_printf.c          # Fonction principale
├── ft_utils.c           # Fonctions utilitaires
├── ft_print_*.c         # Impressions spécifiques (chars, strings, hex, etc.)
├── libft/               # Bibliothèque personnelle 42
├── ft_printf.h          # Header principal
└── README.md            # Documentation
```

---

## 🛠️ Compilation

Pour compiler la bibliothèque :

```
make
```

Cela génère un fichier `libftprintf.a` que vous pouvez inclure dans vos projets.

---

## 📌 Utilisation

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s !", "world");
    return 0;
}
```

Compilation :

```
gcc main.c -L. -lftprintf
```

---

PS: utilisation de libft obligatoire pour que cela marche !

## 👤 Auteur

**Gabriel Benetrix**
Étudiant à l'école 42
