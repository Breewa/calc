#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
	double a = 0;
	double b = 0;
	double resultado = 0;
	double valor;
	int i = 1;
	int ii = 0;
	int loop = 0;
	long divisor = 10;
	char simbolo;
	char leitor[4];
	bool menos = false;
	bool menosb = false;
	bool inicial = true;
	bool ponto = false;

	if (argc == 1)
	{
		printf("This calculator can only do 1 calculation per time\n");
		printf("+ -> for additions\n- -> for subtractions\n* -> for multiplications\n/ -> for divisions\n\n");
		printf("This calculator can also conver gib to gig and vice versa\nto do it just write the number you\nwant to convert and write -gig or -gib\n");
		printf("For example: 'calc 500-gig' this will convert 500 gibibytes to gigabytes and you can do the same with gigabytes doing '500-gib'\n");
		return 0;
	}

	if (argc == 2 && strcmp(argv[1], "--help") == 0)
	{
		printf("This calculator can only do 1 calculation per time\n");
		printf("+ -> for additions\n- -> for subtractions\n* -> for multiplications\n/ -> for divisions\n\n");
		printf("This calculator can also conver gib to gig and vice versa\nto do it just write the number you want to convert and write -gig or -gib\n");
		printf("For example: 'calc 500-gig' this will convert 500 gibibytes to gigabytes and you can do the same with gigabytes doing '500-gib'\n");
		return 0;
	}

	leitor[3] = '\0';

	while (1)
	{
		if (i >= argc)
		{
			printf("Error, invalid\n");
			return 1;
		}

		if (argv[i][ii] == '\0')
		{
			i++;
			ii = 0;
			continue;
		}

		if (!inicial && argv[i][ii] == '.')
		{
			ponto = true;
			ii++;
			continue;
		}

		if (inicial && !menos && argv[i][ii] == '-')
		{
			menos = true;
			ii++;
			continue;
		}

		if (inicial && menos && argv[i][ii] == '-')
		{
			menos = false;
			ii++;
			continue;
		}

		if (!inicial && (argv[i][ii] == '+' || argv[i][ii] == '-' || argv[i][ii] == '*' || argv[i][ii] == '/'))
		{
			simbolo = argv[i][ii];
			ii++;
			break;
		}

		if (argv[i][ii] >= '0' && argv[i][ii] <= '9')
		{
			if (ponto)
			{
				valor = argv[i][ii] - '0';
				valor = valor / divisor;
				a = a + valor;
				divisor = divisor * 10;
				ii++;
			}

			if (!ponto)
			{
				inicial = false;
				valor = argv[i][ii] - '0';
				a = a * 10;
				a = a + valor;
				ii++;
			}
			continue;
		}

		printf("Error, inválid\n");
		return 1;
	}

	inicial = true;
	ponto = false;
	divisor = 10;
	while (1)
	{
		if (argv[i][ii] == '\0')
		{
			i++;
			ii = 0;
			continue;
		}

		if (i >= argc)
		{
			i++;
			ii = 0;
			continue;
		}

		if (simbolo == '-' && (argv[i][ii] == 'G' || argv[i][ii] == 'g'))
		{
			valor = 0;
			while (valor != 3)
			{
				if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
				{
					argv[i][ii] = argv[i][ii] - 32;
				}
				
				if (loop < 3) {leitor[loop] = argv[i][ii];}
				loop++;
				valor++;
				ii++;
			}
			
			if (strcmp(leitor, "GIB") == 0)
			{
				resultado = a / 1.073741824;
				if (argv[i][ii] != '\0')
				{
					printf("Error, invalid\n");
					return 1;
				}
				else
				{
					printf("%fGib\n", resultado);
					return 0;
				}
			}

			if (strcmp(leitor, "GIG") == 0)
			{
				resultado = a * 1.073741824;
				if (argv[i][ii] != '\0')
				{
					printf("Error, invalid\n");
					return 1;
				}
				else
				{
					printf("%fGig\n", resultado);
					return 0;
				}
			}
		}

		if (!menosb && argv[i][ii] == '-')
		{
			menosb = true;
			ii++;
			continue;
		}
		
		if (menosb && argv[i][ii] == '-')
		{
			menosb = false;
			ii++;
			continue;
		}

		if ((simbolo == '-' || simbolo == '+') && (argv[i][ii] == '*' || argv[i][ii] == '/'))
		{
			printf("Error, invalid\n");
			return 1;
		}

		if ((simbolo == '*' || simbolo == '/') && argv[i][ii] == simbolo)
		{
			printf("Error, invalid\n");
			return 1;
		}

		if (argv[i][ii] >= '0' && argv[i][ii] <= '9')
		{
			valor = argv[i][ii] - '0';
			b = b * 10;
			b = b + valor;
			ii++;
			break;
		}

		printf("Error, invalid\n");
		return 1;
	}

		while (i < argc)
		{

			if (argv[i][ii] == '\0')
			{
				i++;
				ii = 0;
				continue;
			}

			if (!inicial && argv[i][ii] == '.')
			{
				ponto = true;
				ii++;
				continue;
			}

			if (argv[i][ii] >= '0' && argv[i][ii] <= '9')
			{
				if (ponto)
				{
					valor = argv[i][ii] - '0';
					valor = valor / divisor;
					b = b + valor;
					divisor = divisor * 10;
					ii++;
				}

				if (!ponto)
				{
					inicial = false;
					valor = argv[i][ii] - '0';
					b = b * 10;
					b = b + valor;
					ii++;
				}
				continue;
			}

			printf("Error, invalid\n");
			return 1;
		}

		if (simbolo == '+') {resultado = a + b;}
		if (simbolo == '-') {resultado = a - b;}
		if (simbolo == '*') {resultado = a * b;}
		if (simbolo == '/') {resultado = a / b;}
		printf("%g\n", resultado);
		return 0;	
}
