#include "fctChiffre.h"
#include <cstring>  // Pour strlen
#include<iostream>
using namespace std;

void ChiffreCesarC(const char* const messageClair, char* const messageChif, const int cle)
{
	int i = 0;
	while (messageClair[i] != 0 && i < MAX - 1)
	{
		if (messageClair[i] != 0x20)
			messageChif[i] = (messageClair[i] - 'a' + cle) % 26 + 'a';
		else
			messageChif[i] = 0x20;
		i++;
	}
	messageChif[i] = 0;
}

void DechiffreCesarC(const char* const messageChif, char* const messageClair, const int cle)
{

	/*
DEBUT
	Initialiser l'indice i à 0

	TANT QUE le caractère courant de messageChif n'est pas le caractère nul (0) ET que i < MAX - 1 FAIRE
		SI le caractère courant de messageChif n'est pas un espace (0x20) ALORS
			Décaler la lettre vers l'arrière dans l'alphabet selon la clé (avec modulo 26)
			Stocker la lettre déchiffrée dans messageClair à l'indice i
		SINON
			Conserver l'espace (0x20) dans messageClair à l'indice i
		FIN SI

		Incrémenter i de 1
	FIN TANT QUE

	Ajouter le caractère nul (0) à la fin de messageClair à l'indice i
FIN
*/

	int i = 0;
	while (messageChif[i] != 0 && i < MAX - 1)
	{
		if (messageChif[i] != 0x20)
			messageClair[i] = (messageChif[i] - 'a' - (cle % 26) + 26) % 26 + 'a';
		else
			messageClair[i] = 0x20;
		i++;
	}
	messageClair[i] = 0;
}

void ForceBruteC(const char* const message)
{
	// A completer

}

void AnalyseFreqC(const char* const messageChif)
{
	// A completer

}

string ChiffreCesarS(const string messageClair, const int cle)
{
	// Supplément
	return string();

}

string DechiffreCesarS(const string messageChif, const int cle)
{
	// Supplément
	return string();
}

void ForceBruteS(const string message)
{
	// Supplément

}

void AnalyseFreqS(const string messageChif)
{
	// Supplément

}

void MasqueJetable(const char* const messageIn, const char* const masque, char* const messageOut)
{
	// A completer

}

void ChiffreVigenere(const char* const messageClair, char* const messageChif, const char* const cle)
{
	// A completer

}

void DechiffreVigenere(const char* const messageChif, char* const messageClair, const char* const cle)
{
	// A completer

}

void DechiffreCode7(const char* const mdpChifH, char* const mdpClair)
{
	// A completer

}

/////////////////////////////////////////////////////////////

void AfficherTabCharEnHexa(const char* const tabChar)
{
	for (unsigned int ind = 0; ind < strlen(tabChar); ind++)
	{
		if ((unsigned char)tabChar[ind] < 0x10) cout << 0;
		cout << hex << (unsigned int)(unsigned char)tabChar[ind] << " ";
	}
	cout << endl;
}

void ConvertirHexChar(const char* const tabH, char* const tabO)
{
	for (unsigned int ind = 0; ind < strlen(tabH) / 2; ind++)
	{
		tabO[ind] = 16 * ((tabH[2 * ind] >= 'A') ? (tabH[2 * ind] - 'A' + 10) : (tabH[2 * ind] - '0')) +
			((tabH[2 * ind + 1] >= 'A') ? (tabH[2 * ind + 1] - 'A' + 10) : (tabH[2 * ind + 1] - '0'));
	}
	tabO[strlen(tabH) / 2] = 0;
	return;
}


