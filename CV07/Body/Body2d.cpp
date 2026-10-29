#include <math.h>
#include <limits.h>
#include <iostream>
int indexNejblizsi(int velikost, int (*poleBodu)[2], int referencniX, int
	referencniY)
{
	// inicializace promene
	int index = -1;
	int minVzdalenost = INT_MAX;
	int vzdalenost;

	for (int i = 0; i < velikost; i++)
	{
		//vypocet
		int dx = poleBodu[i][0] - referencniX;
		int dy = poleBodu[i][1] - referencniY;
		
		vzdalenost = sqrt(dx * dx + dy * dy);
		//najit minimum
		if (vzdalenost < minVzdalenost)
		{
			minVzdalenost = vzdalenost;
			index = i;

		}
		return index;
	}
}

double prumernaVzdalenost(int velikost, int (*poleBodu)[2], int referencniX, int
	referencniY)
{
	int index = -1;
	double vzdalenost, dy,dx;
	double soucet = 0;
	for (int i = 0; i < velikost; i++)
	{
		//vypocet
		dx = poleBodu[i][0] - referencniX;
		dy = poleBodu[i][1] - referencniY;
		vzdalenost = sqrt(dx * dx + dy * dy);
		soucet = vzdalenost + soucet;
	}
	return (soucet / velikost);
}
void vzdaleneBody(int velikost, int (*poleBodu)[2], int referencniX, int
	referencniY, int polomer)
{
	printf("Body venku z polomeru:\n");
	int dy, dx,vzdalenost;
	for (int i = 0; i < velikost; i++)
	{
		//vypocet
		dx = poleBodu[i][0] - referencniX;
		dy = poleBodu[i][1] - referencniY;
		vzdalenost = sqrt(dx * dx + dy * dy);

		if (vzdalenost > polomer)
		{
			printf("(%d,%d)\n", poleBodu[i][0], poleBodu[i][1]);
		}
	}

}


