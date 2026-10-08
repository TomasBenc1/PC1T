// PrestupnyRok.cpp : Defines the entry point for the application.
//

#include "PrestupnyRok.h"

using namespace std;


// Rok je přestupný, je-li dělitelný 4 a zároveň není dělitelný 100. Je tu však výjimka: Přestupné
// jsou i roky dělitelné 400!
int jeSudy(int rok)
{
	return (rok % 2 == 0);
}


int jePrestupny(int rok)
{
	return((rok % 4 == 0 && rok % 100 != 0) || rok % 400 == 0);

	/*
	if (rok % 400 == 0)
	{
		return 1;
	}
	
	
	if (rok % 4 == 0)
	{
		if(rok % 100 != 0)
		{
			return 1;
		}
	}
	*/
}


int main()
{
	printf("Rok\tPrestupny\tSudy\n");
	printf("============================\n");
	printf("%d\t%d\t\t%d\n", 1000, jePrestupny(1000), jeSudy(1000));
	printf("%d\t%d\t\t%d\n", 2000, jePrestupny(2000), jeSudy(2000));
	printf("%d\t%d\t\t%d\n", 2002, jePrestupny(2002), jeSudy(1002));
	printf("%d\t%d\t\t%d\n", 2012, jePrestupny(2012), jeSudy(2012));
	printf("%d\t%d\t\t%d\n", 2022, jePrestupny(2022), jeSudy(2022));
	printf("%d\t%d\t\t%d\n", 2200, jePrestupny(2200), jeSudy(2200));
	printf("%d\t%d\t\t%d\n", 2013, jePrestupny(2013), jeSudy(2013));
	return 0;
}
