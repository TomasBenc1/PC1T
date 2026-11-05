// CV08_prunik.cpp : Defines the entry point for the application.
//

#include "CV08_prunik.h"
#include "benc.h"
using namespace std;

int main()
{
	double a1, a2, b1, b2, vysKonec, vysZacatek;
	int vysledek;
	printf("Zadejte interval A,B do (a1,a2)(b1,b2)\n");
	scanf_s("(%lf, %lf) (%lf, %lf)", &a1, &a2, &b1, &b2);

	vysledek = prunik2(a1, a2, b1, b2, &vysZacatek, &vysKonec);
	if (vysledek == 0)
	{
		printf("Nema prunik");
	}
	else
	{
		printf("vysledny interval je:(%lf,%lf)\n", vysZacatek, vysKonec);
	}

	vysledek = prunik(a1, a2, b1, b2, &vysZacatek, &vysKonec);
	if (vysledek == 0)
	{
		printf("Nema prunik");
	}
	else
	{
		printf("vysledny interval je:(%lf,%lf)\n", vysZacatek, vysKonec);
	}
	

}
