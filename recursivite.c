#include "recursivite.h"

bool Pair(int n)
{
	if(n == 0)
		return(true);
	if(n == 1)
		return(false);
	return(Impair(n - 1));
}

bool Impair(int n)
{
	if(n == 0)
		return(false);
	if(n == 1)
		return(true);
	return(Pair(n - 1));
}

int Mult(int a, int b)
{
	if(a == 0 || b == 0)
		return 0;
	else if (a == 1)
		return b;
	else
		return (b + Mult(a -1, b));
}

int PGCD1(int a, int b)
{
	if( a == b)
		return a;
	return PGCD1(b, a%b);
}

int PGCD2(int a, int b)
{
	if( a == b)
		return a;
	if (a > b)
		return PGCD2(a-b,b);
	return PGCD2(b-a,b);
}	

double Max2(double a, double b)
{
	int max = 0;
	if(a > b)
		max = a;
	else
		max = b;
	return(max);
}

double Max3(double a, double b, double c)
{
	if(max < c)
		
	return Max2(Max2(a, b), c);
}

int OCCU(double T[], int n, double X, int i)
{
	if(i >= n)
		return (1+OCCU(T, n, X, i+1));
	return(OCCU(T, n, X, i+1))
}

int dichrec(double Tab[], double x, int inf, int sup)
{
	int m;
	if(inf < sup)
		m = (inf + sup) /2;
		if(x <= Tab[m]
			return(dichrec(Tab, x, inf, m));
		return (dichrec(Tab, x, m + 1, sup));
	if (x == Tab[inf])
		return(inf);
	return (-1);
}

void SupprR1(char* chaine);
// on va supprimer le retour à la ligne d'une chaine de caractères
{
	int taille;
	taille = strlen(chaine);
	if((taille > 0) && chaine[taille - 1] == '\n')
		chaine[taille - 1] = '\0';
		// on vire le \n et on le remplace par \0 qui est l'indicateur de fin de chaîne
	printf("%1u\n", strlen(chaine));
}

void VideBuffer()
// on vide le buffer en avancant le curseur juste apres le retour à la ligne et ce afin
// d'éviter les caractères restants dans le buffer et qui n'ont pas été lu
{
	int c;
	c = 0;
	while((c != '\n') && (c != EOF)) // EOF : means fin du fichier
	{
		c =getchar();
	}
}

bool PALINDROME(char *T, int i, int j)
{
	if(i >= j)  // Les compteurs se sont croisés sans retourner de faux
		printf("Mon mot est un palindrome\t"); //'\t' c'est pour la tabulation
		return(true);
	else if(T[i] != T[j])
		printf("Mon mot n'est pas un palindrome\t");
		return(false);
	return(PALINDROME(T, i + 1, j - 1));
	
}	
	
	
	
	
	
	







