#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(int argc, char* argv[])
{
	double a = 0;
	double b = 0;
	double resultado = 0;
	int i = 1;
	int ii = 0;
	double valor;
	int divisor = 10;
	int loop = 0;
	char simbolo;
	bool menos = false;
	bool menosb = false;
	bool inicial = true;
	bool ponto = false;
	
	if (argc <= 1) {printf("Error, accout not specified\n"); return 1;}

	printf("a\n");
	while (1)
	{
		if (i > argc)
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
			printf("Error, invalid\n");
			return 1;
		}

		if (i > argc)
		{
			i++;
			ii = 0;
			continue;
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
