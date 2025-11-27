#include "recursivite.h"

int main()
{
	int x, y;
	double u, v, w;
	printf("Veuillez entrer vos deux entiers\n");
	if(scanf("%d %d", &x, &y) == 2)
	{
		printf("%d est Pair vaut %d\n", x, Pair(x));
		printf("%d  est Impair vaut %d\n", x, Impair(x));
		printf("Le produit de %d * %d = %d\n", x, y, Mult(x,y));
		printf("Le PGCD par valeur absolue de %d par %d vaut %d\n", x, y, PGCD2(x, y));
		printf("Le PGCD par Euclide de %d par %d vaut %d\n", x, y, PGCD1(x, y));
	}
	else
	{
		printf("erreur de saisie\n");
		exit(-1); //pour quitter le programme proprement.
	}
	
	printf("Veuillez entrer vois trois réels\n");
	if(scanf("%lf %lf %lf",&u, &v, &w))
	{
		printf("Le maximum de %f et de %f vaut %.2f\n", u, v, Max2(u, v));
		printf("Le maximum de %f et de %f et de %f vaut %.2f\n", u, v, w, Max3(u, v, w));
	}
	else
	{
		printf("erreur de saisie\n");
		exit(-1);	//pour quitter le programme proprement.
	}
	
	return 0;
}
		
