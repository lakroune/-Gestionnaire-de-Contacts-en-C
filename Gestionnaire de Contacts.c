// 4. Mini-Projet : Gestionnaire de Contacts
// Contexte : Créez un programme qui :
// Demande à l'utilisateur de saisir un nom et un numéro de téléphone.
// Stocke ces informations dans une chaîne formatée.
// Affiche tous les contacts ajoutés.
// Bonus : Ajoutez une fonction de recherche par nom.
// Exemple d'exécution :
// --- Gestionnaire de Contacts ---
// 1. Ajouter un contact
// 2. Afficher tous les contacts
// 3. Rechercher un contact
// 4. Quitter
// Choix : 1
// Nom : Alice
// Numéro : 0612345678
// Contact ajouté avec succès!

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "mylibrary.h"
#define taille_max 100


int main()
{
    char nom[taille_max][taille_max];
    char numTele[taille_max][taille_max];

    menu(nom, numTele);
}