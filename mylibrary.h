#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#define taille_max 100

int nombre_contact = 0;
// 1. Ajouter un contact
int est_numero_valide(char *num)
{
    if (strlen(num) != 10)
        return 0;
    for (int i = 0; i < 10; i++)
    {
        if (!isdigit(num[i])) //
            return 0;
    }
    return 1;
}

void Ajouter_un_contact(char nom[][taille_max], char numTele[][taille_max])
{
    printf("nom : ");
    fgets(nom[nombre_contact], taille_max, stdin);
    nom[nombre_contact][strcspn(nom[nombre_contact], "\n")] = '\0';

    //
    do
    {
        system("cls"); // Windows → cls
        printf("numero de tlel(10) :");
        fgets(numTele[nombre_contact], taille_max, stdin);
        numTele[nombre_contact][strcspn(numTele[nombre_contact], "\n")] = '\0'; //
    } while (!est_numero_valide(numTele[nombre_contact]));
    system("cls"); // Windows → cls
    nombre_contact++;

    printf("Contact ajoute avec succes !\n");
}
// 2. Afficher tous les contacts
void Afficher_tous_les_contacts(char nom[][taille_max], char numTele[][taille_max])
{
    if (nombre_contact == 0)
    {
        printf("\n Aucun contact trouvé.\n");
    }
    else
    {
        printf("\n---  Liste des Contacts ---\n");
        for (int i = 0; i < nombre_contact; i++)
        {
            printf("%d) %s  :::::  %s\n", i + 1, nom[i], numTele[i]);
        }
    }
}

// 3. Rechercher un contact

void Rechercher_un_contact(char nom[][taille_max], char numTele[][taille_max])
{
    char nom_recherche[taille_max];
    int trouve = 0;

    printf("Entrer le nom a rechercher : ");
    fgets(nom_recherche, taille_max, stdin);
    nom_recherche[strcspn(nom_recherche, "\n")] = '\0';

    printf("\n--- Resultat de la recherche ---\n");

    for (int i = 0; i < nombre_contact; i++)
    {
        if (strcasecmp(nom[i], nom_recherche) == 0)
        {
            printf("%d) %s : %s\n", i + 1, nom[i], numTele[i]);
            trouve = 1;
        }
    }

    if (!trouve)
    {
        printf(" Aucun contact trouve pour le nom \"%s\".\n", nom_recherche);
    }
}

void menu(char nom[][taille_max], char numTele[][taille_max])
{
    int choix;
    do
    {

        
        printf("\n--- Gestionnaire de Contacts ---\n");
        printf("1. Ajouter un contact\n");
        printf("2. Afficher tous les contacts\n");
        printf("3. Rechercher un contact\n");
        printf("4. Quitter\n");
        printf("Votre choix : ");

        if (scanf("%d", &choix) != 1)
        {
            printf("Entree invalide.\n");
            while (getchar() != '\n')
                ;     //
            continue; //
        }

        getchar(); // vider le buffer

        switch (choix)
        {
        case 1:
            system("cls"); // Windows → cls / Linux → clear
            Ajouter_un_contact(nom, numTele);
            break;
        case 2:
            system("cls");
            Afficher_tous_les_contacts(nom, numTele);
            break;
        case 3:
            system("cls");
            Rechercher_un_contact(nom, numTele);
            break;
        case 4:
            system("cls");
            printf("Au revoir ! \n");
            break;
        default:
            system("cls");
            printf("Choix invalide.\n");
        }
        system("pause");
        system("cls");
    } while (choix != 4);
}
