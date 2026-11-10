#include <stdio.h>
#include "math.h"

enum typOperace {
	soucet = 1,
	skalarniSoucin,
	vektorovySoucin
};

struct vector3d
{
	double x;
	double y;
	double z;
};


struct vector3d operace(struct vector3d u, struct vector3d v, enum typOperace typ)
{
	struct vector3d w {};

	if (typ == 1)
	{
		// soucet
		w.x = u.x + v.x;
		w.y = u.y + v.y;
		w.z = u.z + v.z;

	}
	else if (typ == 2)
	{
		//skalarni soucin
		w.x = u.x * v.y + u.y * v.y  + u.z *v.z;
		w.y = 0;
		w.z = 0;
	}
	else if (typ == 3)
	{
		//vektorovy soucin
		w.x = u.y * v.z - u.z * v.y;
		w.y = u.z * v.x - u.x * v.z;
		w.z = u.x * v.y - u.y * v.x;
	}
	else
	{
		printf("Spatne zadana hodnota");
	}
	return w;
}

int porovnejVektory(struct vector3d u, struct vector3d v)
{
	// velikost obou vektoru
	double velikostU = sqrt(u.x * u.x + u.y * u.y + u.z * u.z);
	double velikostV = sqrt(v.x * v.x + v.y * v.y + v.z * v.z);

	//UI
	printf("===== Porovnani vektoru u a v =====\n");

	// porovnani vektoru u a v
	if(velikostU < velikostV)
	{
		return -1;
	}
	else if (velikostU == velikostV)
	{
		return 0;
	}
	else if (velikostU > velikostV)
	{
		return 1;
	}
}

void tisk(struct vector3d w)
{
	//velikost vektoru
	double velikostW = sqrt(w.x * w.x + w.y * w.y + w.z * w.z);
	
	// vypis 
	printf("===== Tisk =====\n");
	
	printf("W = (%lf,%lf,%lf)\n", w.x,w.y,w.z);
	printf("|w| = %lf\n", velikostW);
}