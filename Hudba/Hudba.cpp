// Auta.cpp : Defines the entry point for the application.
//

#include "Hudba.h"

#include <stdio.h>
#include <ctype.h>              // tolower
#include <stdlib.h>				// system

#include "HudbaDB.h"

struct t_hudba* prvni = NULL; // globalni ukazatel na prvni auto

void OnAdd()
{
	char my_name[ZNACKA_SIZE];
	char my_cover[ZNACKA_SIZE];
	int my_year;

	printf("\nInterpret : ");         // dotazeme se na polozky
	scanf_s("%s", my_name, ZNACKA_SIZE);
	while (getchar() != '\n');

	printf("\nNazev Alba: ");
	scanf_s("%s", my_cover, ZNACKA_SIZE);
	while (getchar() != '\n');

	printf("\nRok Vydani: ");
	scanf_s("%d", &my_year);
	while (getchar() != '\n');
	add(my_name,my_cover ,my_year, &prvni);         // volame pridavaci funkci
}

void OnDel()
{
	int my_year;

	printf("\nRok : ");
	scanf_s("%d", &my_year);
	while (getchar() != '\n');
	del(my_year, &prvni);         // volame mazaci funkci
}

void ShowSeznam()
{
	struct t_hudba* aktHudba = prvni; // ukazatel na aktualni auto
	printf("\n\n");
	while (aktHudba) // prochazeni seznamu
	{
		
		
		printf("%s: %s: %d\n", aktHudba->interpret, aktHudba->nazevAlba, aktHudba->rokVydani); // tisk radku
		aktHudba = aktHudba->dalsi; // posun na dalsi auto
	}
	getchar();
}

void vyhledat()
{
	struct t_hudba* aktHudba = prvni; // ukazatel na aktualni auto
	
	char znakPorovnani = NULL;
	printf("Prvni pismeno:");
	scanf_s("%c", &znakPorovnani);
	while (getchar() != '\n');


	
	printf("\n\n");
	while (aktHudba) // prochazeni seznamu
	{
		if (tolower(znakPorovnani) == tolower(aktHudba->interpret[0]))
		{
			printf("%s: %s: %d\n", aktHudba->interpret, aktHudba->nazevAlba, aktHudba->rokVydani); // tisk radku
		}
		aktHudba = aktHudba->dalsi; // posun na dalsi auto
	}
	getchar();
}


int main()
{
	char  cmd;

	do
	{
		system("cls");		// smaze obrazovku
		printf("A: Pridat     ");
		printf("D: Smazat     ");
		printf("P: Tisk     ");
		printf("V: vyhledavani     ");
		printf("Q: Konec\n\n");

		cmd = tolower(getchar());
		while (getchar() != '\n');

		switch (cmd)
		{
		case 'a':
			OnAdd();					// volame pridani
			break;
		case 'd':
			OnDel();					// volame mazani
			break;
		case 'p':
			ShowSeznam();
			break;
		case 'v':
			vyhledat();
			break;
		}
	} while (cmd != 'q');     // koncime az pri Q
	return 0;
}


