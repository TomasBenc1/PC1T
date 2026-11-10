// vektory.cpp : Defines the entry point for the application.
//

#include "vektory.h"
#include "VectorMath.h"

using namespace std;

int main()
{
	struct vector3d u, v, vysledek;
	int typ;

	// user input
	printf("Zadejte vektor u(hodnoty x, y, z oddelene carkou):");
	scanf_s("%lf,%lf,%lf", &u.x, &u.y, &u.z);
	
	printf("Zadejte vektor v(hodnoty x, y, z oddelene carkou):");
	scanf_s("%lf,%lf,%lf", &v.x, &v.y, &v.z);

	printf("Zadejte typ operace(1 = soucet,2 = skalarni soucin,3 = vektorovy soucin):");
	scanf_s("%d", &typ);
	
	printf("%d\n", porovnejVektory(u, v));

	vysledek = operace(u, v, enum typOperace(typ));
	tisk(vysledek);


}
