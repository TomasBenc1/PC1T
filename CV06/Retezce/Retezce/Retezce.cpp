// Retezce.cpp : Defines the entry point for the application.
//

#include "Retezce.h"



using namespace std;



int pocetPismen(char* vstuptextu)
{
	int pocet = 0;
	char* znak;
	for (znak = vstuptextu; *znak != 0; znak++)
	{
		if (isalpha(*znak))
			pocet++;
	}
	return pocet;
}

int pocetCisel(char* vstuptextu)
{
	int pocet = 0;
	char* znak;
	for (znak = vstuptextu; *znak != 0; znak++)
	{
		if (isdigit(*znak))
			pocet++;
	}
	return pocet;
}

int pocetSlov(char* vstuptextu)
{
	int pocet = 0;
	char minuluZnak = 0;
	char* znak;
	for (znak = vstuptextu; *znak != 0; znak++)
	{
		if (!isalpha(*znak) && isalpha(minuluZnak))
		{
			pocet++;
		}
		minuluZnak = *znak;
		
	}
	return pocet;
}

int main()
{
	char text[] = "Toto jsou 2 vzorove vety, ktere budou zpracovavany Vasemi funkcemi.Auto Hyundai ix35 ma pres 120 konskych sil.";
	printf("Pocet pismen je: %d\n",pocetPismen(text));
	printf("Pocet cisel je: %d\n", pocetCisel(text));
	printf("Pocet slov je: %d\n", pocetSlov(text));
	return 0;
}
