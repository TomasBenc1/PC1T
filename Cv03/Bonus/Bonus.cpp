// Bonus.cpp : Defines the entry point for the application.
//

#include "Bonus.h"

using namespace std;

int main()
{
	// init
	int y1;
	int x1;

	int y2;
	int x2;
	int vysledek_x, vysledek_y;

	// user input 
	printf("Zadejte vektor1:");
	scanf_s("%d %d", &x1, &y1);

	printf("Zadejte vektor2:");
	scanf_s("%d %d", &x2, &y2);

	printf("Skalalarní soucin(Hadamarduv soucinn)");

	// Hadamardův součin
	vysledek_x = x1 * x2;
	vysledek_y = y1 * y2;

	// vypis vyldku součinu
	printf("Vysledek vektoru je:(%d, %d)", vysledek_x, vysledek_y);
	return 0;
}
