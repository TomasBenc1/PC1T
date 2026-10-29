// Body.cpp : Defines the entry point for the application.
//

#include "Body.h"
#include "Body2d.h"


#define POCET_BODU 10
using namespace std;

int main()
{
	int index, x, y;
	double prumVzdalenost;
	int body[POCET_BODU][2] = { 5, 10,
 -14, 2,
 45, 4,
 -9, 8,
 58, -3,
 47, 5,
 -18, -86,
 75, 7,
 -25, 51,
 17, 98 };

	//body[1][1]; // y souradnice z 2. bodu (-14,2)
	printf("Zadejte souradnice bodu carkou (x,y)\n");
	scanf_s("%d,%d", &x,&y);
	index = indexNejblizsi(POCET_BODU, body, x, y);
	printf("\nNejblizsi bod je: (%d,%d)\n", body[index][0], body[index][1]);
	
	prumVzdalenost = prumernaVzdalenost(POCET_BODU, body, x, y);
	printf("Prumerna vzdalenost je: %lf\n", prumVzdalenost);

	printf("Zadejte polomer R \n");

	int r;
	scanf_s("%d", &r);
	vzdaleneBody(POCET_BODU, body, x, y, r);
	return 0;
}
