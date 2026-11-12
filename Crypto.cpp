/// @file Crypto.cpp 
/// @brief STS CIEL Branly Module Cyber sur la cryptographie
/// @details Pour GitHub Classroom
/// @author SD
/// @version 0.2 - Visual Studio 2022
/// @date 30/10/2026

#include <iostream>
#include "fctChiffre.h"

using namespace std;

int main()
{
    std::locale::global(std::locale("fr-FR"));

    char choix = '1';
    char mesClairC[MAX];
    char mesChifC[MAX];
    int cle = 0;

    cout << "Veuillez saisir la cle : ";
    cin >> cle;

    while (choix != '0')
    {
        cout << "\n1 - Chiffrer\n2 - Dechiffrer\n0 - Quitter\nVotre choix : ";
        cin >> choix;
        cin.ignore(); // Vide le tampon avant getline

        if (choix == '1')
        {
            cout << "Entrez votre message en minuscules : ";
            cin.getline(mesClairC, sizeof(mesClairC));
            ChiffreCesarC(mesClairC, mesChifC, cle);
            cout << "Message chiffre : " << mesChifC << endl;
        }
        else if (choix == '2')
        {
            cout << "Entrez votre message chiffre en minuscules : ";
            cin.getline(mesChifC, sizeof(mesChifC));
            DechiffreCesarC(mesChifC, mesClairC, cle);
            cout << "Message en clair : " << mesClairC << endl;
        }
    }

    return EXIT_SUCCESS;
}