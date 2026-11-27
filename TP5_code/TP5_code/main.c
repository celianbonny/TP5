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


int minimum(int a, int b, int c)
{
	int min = a;
	if (b < min)
	{
		min = b;
	}
	if (c < min)
	{
		min = c;
	}
	return min;
}

int levenshtein(char a[], char b[])
{
	static int d[TAILLE][TAILLE];
	int la = longeur(a);
	int lb = longeur(b);
	int i, j, cout;

	for (i = 0; i <= la; i++)        // 1re colonne : i suppressions
	{
		d[i][0] = i;
	}
	for (j = 0; j <= lb; j++)        // 1re ligne : j ajouts
	{
		d[0][j] = j;
	}

	for (i = 1; i <= la; i++)
	{
		for (j = 1; j <= lb; j++)
		{
			if (a[i - 1] == b[j - 1])
			{
				cout = 0;            // meme lettre
			}
			else
			{
				cout = 1;            // remplacement
			}
			d[i][j] = minimum(d[i - 1][j] + 1, 
				d[i][j - 1] + 1,          // ajout
				d[i - 1][j - 1] + cout);  // remplacement
		}
	}
	return d[la][lb];                // case en bas a droite
}


int main(void)
{
	char phrase[] = "le chat dort";
	char saisie[TAILLE];
	long temps;
	int distance;                               

	printf("Tapez : %s\n", phrase);
	startChrono();	
	lirePhrase(saisie);
	temps = stopChrono();

	printf("Vous avez saisi : %s\n", saisie);
	printf("Vous avez mis %ld millisecondes pour taper la phrase.\n", temps);
	printf("Longeur de la phrase : %d\n", longeur(saisie));
	printf("Distance de Levenshtein : %d\n", levenshtein(phrase, saisie));
	return 0;
}