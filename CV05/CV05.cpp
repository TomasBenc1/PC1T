// CV05.cpp : Defines the entry point for the application.
//

#include "CV05.h"

using namespace std;
// soucet vektoru A a B
void soucet(double a[3], double b[3], double c[3])
{
	c[0] = a[0] + b[0];
	c[1] = a[1] + b[1];
	c[2] = a[2] + b[2];
	return;
}
// velikost vektoru A
double velikost(double a[3])
{

	return sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
}
// skalarni soucet
double skalarniSoucin(double a[3], double b[3])
{

	return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

void vektorovySoucin(double a[3], double b[3], double c[3])
{ 
	c[0] = a[1] * b[2] - a[2] * b[1];
	c[1] = a[2] * b[0] - a[0] * b[2];
	c[2] = a[0] * b[1] - a[0] * b[2];

	return;
}

int main()
{
	// deklarace promenych
	double a[3] = { 0 }, b[3] = { 0 }, c[3];
	// user input
	printf("Zadejte vektor A (3 hodnoty oddelene carkou)\n");
	scanf_s("%lf,%lf,%lf", &a[0], &a[1], &a[2]);
	printf("Zadejte vektor B (3 hodnoty oddelene carkou)\n");
	scanf_s("%lf,%lf,%lf", &b[0], &b[1], &b[2]);

	// soucet vektoru A a B
	soucet(a, b, c);
	printf("soucet vektoru A a B: (%lf, %lf, %lf)\n", c[0], c[1], c[2]);

	// velikost A vektoru
	printf("Velikost A vektoru : %lf\n", velikost(a));
	
	// velikost A vektoru
	printf("Velikost B vektoru : %lf\n", velikost(b));

	//skalarni soucin
	printf("Skalarni soucin A a B: %lf\n", skalarniSoucin(a, b));
	
	vektorovySoucin(a, b, c);
	printf("Vektorovy soucin A a B: (%lf, %lf, %lf)\n", c[0], c[1], c[2]);
	return 0;

}
