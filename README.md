
# Gestionnaire de Contacts en C

Ce projet est un mini-gestionnaire de contacts développé en langage C, permettant d'ajouter, d'afficher et de rechercher des contacts directement dans la console.

## Description du Projet

L'application est conçue pour stocker des noms et des numéros de téléphone (limités à 10 chiffres) de manière temporaire (les données sont stockées en mémoire tant que le programme est en cours d'exécution). Elle est structurée autour d'un menu simple pour naviguer entre les fonctionnalités.

## Fonctionnalités

Le programme offre les options suivantes :

1. **Ajouter un contact :** Permet de saisir un nom et un numéro de téléphone. Le numéro est soumis à une validation pour s'assurer qu'il est composé de 10 chiffres.
2. **Afficher tous les contacts :** Liste tous les contacts enregistrés avec leur nom et leur numéro.
3. **Rechercher un contact :** Permet de trouver un contact spécifique en effectuant une recherche par nom.
4. **Quitter :** Met fin à l'exécution de l'application.

## Prérequis

Pour compiler et exécuter ce programme, vous devez disposer d'un environnement de développement C, notamment :

* Un **compilateur C** (tel que GCC, MinGW, ou Clang).

## Compilation et Exécution

### 1. Cloner le Dépôt

```bash
git clone https://github.com/lakroune/-Gestionnaire-de-Contacts-en-C.git
cd Gestionnaire-de-Contacts-en-C
```

### 2. Compilation

Utilisez votre compilateur C pour compiler le fichier source.  

Exemple avec GCC :

```bash
gcc "Gestionnaire de Contacts.c" -o contact_manager
```

### 3. Exécution

Exécutez le programme compilé :

```bash
./contact_manager
```

### Exemple d'Utilisation

Au lancement, l'application présente le menu principal :

```
--- Gestionnaire de Contacts ---
1. Ajouter un contact
2. Afficher tous les contacts
3. Rechercher un contact
4. Quitter
Votre choix :
```

## Structure des Fichiers

| Fichier                     | Description |
|-----------------------------|-------------|
| Gestionnaire de Contacts.c   | Contient la fonction `main()` et l'appel initial au menu principal de l'application. |
| mylibrary.h                  | Contient les définitions et implémentations des fonctions de gestion (ajouter, afficher, rechercher) ainsi que la fonction de validation de numéro (`est_numero_valide`). |

## Note de Compatibilité (Nettoyage de l'Écran)

Le code utilise `system("cls")` pour effacer l'écran, ce qui est standard sous Windows.  
Si vous exécutez le programme sur Linux ou macOS, vous pourriez avoir besoin de modifier cette commande par `system("clear")` dans `mylibrary.h` pour que le nettoyage de l'écran fonctionne correctement.

## Auteur

[lakroune - GitHub Profile](https://github.com/lakroune)
