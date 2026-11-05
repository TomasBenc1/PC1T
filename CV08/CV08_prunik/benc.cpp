int prunik(double zacatek1, double konec1, double zacatek2, double konec2, double* vysl_zacatek, double* vysl_konec)
{
	
	
	if (zacatek2 < konec1)
	{
		*vysl_zacatek = zacatek2;

		if (konec2 > konec1)
		{
			*vysl_konec = konec1;
		}
		else
		{
			*vysl_konec = konec2;
		}

		return 1;
	}
	return 0;
}


int prunik2(double zacatek1, double konec1, double zacatek2, double konec2,
	double* vysl_zacatek, double* vysl_konec)
{
	
	double temp1, temp2, temp3;

	if (zacatek1 > konec1)
	{
		temp1 = konec1;
		konec1 = zacatek1;
		zacatek1 = temp1;
	}
	
	if (zacatek2 > konec2)
	{
		temp2 = konec2;
		konec2 = zacatek2;
		zacatek2 = temp2;
	}

	if (zacatek1 < zacatek2)
	{
		temp3 = zacatek2;
		zacatek2 = zacatek1;
		zacatek1 = temp3;
	}
	
	
	
	if (zacatek2 < konec1)
	{
		*vysl_zacatek = zacatek2;

		if (konec2 > konec1)
		{
			*vysl_konec = konec1;
		}
		else
		{
			*vysl_konec = konec2;
		}

		return 1;
	}
	
	return 0;
}