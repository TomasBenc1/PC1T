#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "HudbaDB.h"

void add(char* interpret,char* nazevAlba, int rokVydani, struct t_hudba** uk_prvni) // pridani Hudba
{
	struct t_hudba* novaHudba; // ukazatel pro nove vkladane hudba
	struct t_hudba* aktHudba; // ukazatel na aktualni hudba

	// alokace dynamicke promenne
	novaHudba = (struct t_hudba*)malloc(sizeof(struct t_hudba));

	strcpy_s(novaHudba->interpret, ZNACKA_SIZE, interpret); // naplneni struktury
	strcpy_s(novaHudba->nazevAlba, ZNACKA_SIZE, nazevAlba);

	novaHudba->rokVydani = rokVydani;
	novaHudba->dalsi = NULL;

	if (*uk_prvni == NULL) // linearni seznam je prazdny
	{
		*uk_prvni = novaHudba;
		return;
	}
	else if (strcmp(novaHudba->interpret, (*uk_prvni)->interpret) < 0) // vlozime na zacatek
	{
		novaHudba->dalsi = *uk_prvni;
		*uk_prvni = novaHudba;
		return;
	}

	aktHudba = *uk_prvni;
	while (aktHudba) // prochazeni seznamu
	{
		if (aktHudba->dalsi == NULL) // jsme na poslednim aute
		{
			aktHudba->dalsi = novaHudba; // pridavame na konec
			return;
		}
		else if (strcmp(novaHudba->interpret,aktHudba->dalsi->interpret) <0)
		{
			novaHudba->dalsi = aktHudba->dalsi; // vlozime za aktHudba
			aktHudba->dalsi = novaHudba;
			return;
		}
		aktHudba = aktHudba->dalsi; // posun na dalsi hudba
	}
}

void del(int rokVydani, struct t_hudba** uk_prvni)
{
	struct t_hudba* aktHudba;

	while (*uk_prvni && (*uk_prvni)->rokVydani == rokVydani)
	{
		struct t_hudba* newPrvni = (*uk_prvni)->dalsi;
		free(*uk_prvni);  // uvolneni Hudba z pameti
		*uk_prvni = newPrvni;
	}

	aktHudba = *uk_prvni;
	while (aktHudba && aktHudba->dalsi) // prochazeni seznamu
	{
		if (aktHudba->dalsi->rokVydani == rokVydani) // hudba je ke smazani
		{
			struct t_hudba* newDalsi = aktHudba->dalsi->dalsi;
			free(aktHudba->dalsi);  // uvolneni Hudba z pameti
			aktHudba->dalsi = newDalsi;
		}
		aktHudba = aktHudba->dalsi; // posun na dalsi hudba
	}
}