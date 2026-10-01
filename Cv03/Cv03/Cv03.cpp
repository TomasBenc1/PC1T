// Cv03.cpp : Defines the entry point for the application.
//
/*
V hlavní funkci main napište kód, který vyžádá od uživatele čas, za který se ozve hrom po
blesku za bouřky. Program pak vypíše na konzoli vzdálenost místa, kam blesk uhodil. Rychlost
zvuku uvažujte 340 m/s. Zpoždění způsobené dobou šíření světla zanedbejte.
*/
#include "Cv03.h"

using namespace std;

int main()
{
	// init
	double cas;
	const double rychlost_zvuku = 340;

	// user input
	printf("Zdajte cas v sekundach: ");
	scanf_s("%lf",&cas);

	// calculation
	double vzdalenost = cas * rychlost_zvuku; //s=v*t

	// user output
	printf("Blesk uhodil ve vzdalenosti %lf m.",vzdalenost);

	return 0;
}

