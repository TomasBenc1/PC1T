// Soubory.cpp : Defines the entry point for the application.
//

#include "Soubory.h"
#include "ctype.h"

using namespace std;


int main()
{
	const char* cesta_In = "..\\..\\..\\vstup.txt";
	const char* cesta_Out = "..\\..\\..\\vysledky.txt";

	int pocet_pismen = 0, pocet_cisel = 0;
	int pocet_slov = 0, pocet_vet = 0;

	FILE* vstup; // handle / ukazatel na vstupní soubor
	FILE* vysledky;

	char akt_znak;

	char minuly_znak = 0;

	//kontrola lze soubor lze otevrit
	if (fopen_s(&vstup,cesta_In, "r") != 0)
	{
		printf("Nelze otevrit soubor(vstup.txt)");
		return -1;
	}

	// cteni ze souboru
	while ((akt_znak = fgetc(vstup)) != EOF)
	{

		//pocet pismen a cisel
		if ((akt_znak >= 'a' && akt_znak <= 'z') || (akt_znak >= 'A' && akt_znak <= 'Z'))
		{
			pocet_pismen++;
		}
		if (akt_znak >= '0' && akt_znak <= '9')
		{

			pocet_cisel++;
		}

		//pocet slov
		if (!isalnum(akt_znak))
		{
			if (isalpha(minuly_znak)) 
			{
				pocet_slov++;
			}

		}
		minuly_znak = akt_znak;

		//pocet vet
		if (akt_znak == '.')
		{
			pocet_vet++;
		}

	}
	

	fclose(vstup); //zavreni souboru

	//vypis poctu cisel a pismen
	printf("Pocet pismen:%d\n", pocet_pismen);
	printf("Pocet cisel:%d\n", pocet_cisel);
	printf("Pocet slov:%d\n", pocet_slov);
	printf("Pocet vet:%d\n", pocet_vet);

	//kontrola lze soubor lze otevrit
	if (fopen_s(&vysledky, cesta_Out, "w") != 0)
	{
		printf("Nelze otevrit soubor(vysledky.txt)");
		return -1;
	}

	fprintf(vysledky, "Pocet pismen je:%d\n", pocet_pismen);
	fprintf(vysledky, "Pocet cisel je:%d\n", pocet_cisel);
	fprintf(vysledky, "Pocet slov je:%d\n", pocet_slov);
	fprintf(vysledky, "Pocet vet je:%d\n", pocet_vet);
	fclose(vysledky);
	
	return 0;
}
