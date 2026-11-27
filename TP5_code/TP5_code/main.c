#include <stdio.h>
#include "chrono.h"

#define TAILLE 200

void lirePhrase(char texte[])
{
	int i = 0;
	int c;
	c = getchar();
	while (c != '\n' && c!= EOF)
	{
		if (i < TAILLE - 1)
		{
			texte[i] = c;
			i++;
		}
		c = getchar();
	}
	texte[i] = '\0';
}

int longeur(char texte[])
{
	int i = 0;
	while (texte[i] != '\0')
	{
		i++;
	}
	return i;
}

int main(void)
{
	char phrase[] = "le chat dort";
	char saisie[TAILLE];
	long temps;

	printf("Tapez : %s\n", phrase);
	startChrono();	
	lirePhrase(saisie);
	temps = stopChrono();

	printf("Vous avez saisi : %s\n", saisie);
	printf("Vous avez mis %ld millisecondes pour taper la phrase.\n", temps);
	printf("Longeur de la phrase : %d\n", longeur(saisie));
	return 0;
}