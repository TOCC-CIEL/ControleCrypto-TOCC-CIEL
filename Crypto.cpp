/// @file Crypto.cpp 
/// @brief STS CIEL Branly Module Cyber sur la cryptographie
/// @details Pour GitHub Classroom
/// @author SD
/// @version 0.2 - Visual Studio 2022
/// @date 30/10/2026

#include <iostream>
#include "fctChiffre.h"

using namespace std;
// j'avais déja fait le commit 2 en fait
int main()
{
    std::locale::global(std::locale("fr-FR")); // pour les accents

    char choix = '1';
    char masqueC[MAX];        // masque utilisé (chaine de char)
    char messageClairC[MAX];  // message (chaine de char)
    char messageChifC[MAX];   // message chiffré (chaine de char)
    int cle = 0;              // Clé
    size_t tailleMessage = 0; // taille d'un message en string

    cout << "Veuillez saisir la cle : ";
    cin >> cle;
    cin.ignore();

    // Saisie du message
    cout << "Entrez votre message en minuscules (espaces autorises) : ";
    cin.getline(messageClairC, sizeof(messageClairC));
    cout << "Message saisi : " << messageClairC << endl;

    // Chiffrement
    ChiffreCesarC(messageClairC, messageChifC, cle);
    cout << "Message chiffre : " << messageChifC << endl;

    // Déchiffrement
    DechiffreCesarC(messageChifC, messageClairC, cle);
    cout << "Message dechiffre : " << messageClairC << endl;

    return EXIT_SUCCESS;
}