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
	double divisor = 10;
	int i = 1;
	int ii = 0;
	int loop = 0;
	char simbolo;
	char leitor[6];
	char Sleitor[6];
	bool menos = false;
	bool menosb = false;
	bool inicial = true;
	bool ponto = false;
	bool pc = false;
	bool metricas = false;

	if (argc == 1)
	{
		printf("Type 'calc --help' for details\n");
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

		if (!inicial && argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
		{
			valor = 0;
			loop = 0;
			while (valor != 3)
			{
				if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z') {argv[i][ii] = argv[i][ii] - 32;}
				leitor[loop] = argv[i][ii];
				ii++;
				if (argv[i][ii] == '\0')
				{
					printf("Error, invalid\n");
					return 1;
				}
				if (loop < 2) {loop++;}
				valor++;
			}

			leitor[loop+1] = '\0';

			if (strcmp(leitor, "BIT") == 0 || strcmp(leitor, "GIB") == 0 || strcmp(leitor, "MIB") == 0 || strcmp(leitor, "TIB") == 0 
			    || strcmp(leitor, "KIB") == 0)
			{
				pc = true;
				simbolo = argv[i][ii];
				if (simbolo != '-')
				{
					printf("Error, invalid\n");
					return 1;
				}
				ii++;
				break;
			}

			if (strcmp(leitor, "BYT") == 0)
			{
				pc = true;
				valor = 0;
				loop++;
				while (valor != 2)
				{
					if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
					{
						argv[i][ii] = argv[i][ii] - 32;
					}
					if (argv[i][ii] == '\0')
					{
						printf("Error, invalid\n");
						return 1;
					}
					leitor[loop] = argv[i][ii];
					ii++;
					valor++;
					if (loop < 4) {loop++;}
				}
				leitor[loop+1] = '\0';

				if (strcmp(leitor, "BYTES") == 0)
				{
					simbolo = argv[i][ii];
					ii++;
					if (simbolo != '-')
					{
						printf("Error, invalid\n");
						return 1;
					}
					break;
				}
			}
		}

		if (!inicial && argv[i][ii] >= 'A' && argv[i][ii] <= 'Z')
		{
			valor = 0;
			loop = 0;
			while (valor != 3)
			{
				if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
				{
					argv[i][ii] = argv[i][ii] - 32;
				}
				if (argv[i][ii] == '\0')
				{
					printf("Error, invalid\n");
					return 1;
				}
				leitor[loop] = argv[i][ii];
				if (loop < 2) {loop++;}
				valor++;
				ii++;
			}
			leitor[loop+1] = '\0';
			
			if (strcmp(leitor, "BIT") == 0 || strcmp(leitor, "GIB") == 0 || strcmp(leitor, "MIB") == 0 || strcmp(leitor, "TIB") == 0 || strcmp(leitor, "KIB") == 0)
			{
				pc = true;
				simbolo = argv[i][ii];
				if (simbolo != '-')
				{
					printf("Error, invalid\n");
					return 1;
				}
				ii++;
				break;
			}

			if (strcmp(leitor, "BYT") == 0)
			{
				pc = true;
				valor = 0;
				loop++;
				while (valor != 2)
				{
					if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
					{
						argv[i][ii] = argv[i][ii] - 32;
					}
					if (argv[i][ii] == '\0')
					{
						printf("Error, invalid\n");
						return 1;
					}
					leitor[loop] = argv[i][ii];
					ii++;
					valor++;
					if (loop < 4) loop++;
				}
				leitor[loop+1] = '\0';
				if (strcmp(leitor, "BYTES") == 0)
				{
					simbolo = argv[i][ii];
					ii++;
					if (simbolo != '-')
					{
						printf("Error, invalid\n");
						return 1;
					}
					break;
				}
			}

		}

		printf("Error, invalid\n");
		return 1;
	}

	inicial = true;
	ponto = false;
	divisor = 10;
	while (1)
	{

		if (pc)
		{
			valor = 0;
			loop = 0;
			while (valor != 3)
			{
				if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
				{
					argv[i][ii] = argv[i][ii] - 32;
				}
				if (argv[i][ii] == '\0')
				{
					printf("Error, invalidi aqui\n");
					return 1;
				}
				Sleitor[loop] = argv[i][ii];
				valor++;
				if (loop < 2) loop++;
				ii++;
			}
			Sleitor[loop+1] = '\0';
			
			if (strcmp(leitor, "BIT") == 0 && strcmp(Sleitor, "NUM") == 0)
			{
				valor = 0;
				resultado = 1;
				while (valor != a)
				{
					resultado = resultado * 2;
					valor++;
				}
				resultado = resultado - 1;
				printf("%g\n", resultado);
				return 0;
			}

			if (strcmp(Sleitor, "BYT") == 0)
			{
				valor = 0;
				loop++;
				while (valor != 2)
				{
					if (argv[i][ii] >= 'a' && argv[i][ii] <= 'z')
					{
						argv[i][ii] = argv[i][ii] - 32;
					}
					if (argv[i][ii] == '\0')
					{
						printf("Error, invalid\n");
						return 1;
					}
					Sleitor[loop] = argv[i][ii];
					ii++;
					valor++;
					if (loop < 4) loop++;
				}
			}
			Sleitor[loop+1] = '\0';
			
			if (strcmp(leitor, "BYTES") == 0)
			{
				if (strcmp(Sleitor, "BYTES") == 0)
				{
					resultado= a;
					printf("%gBytes\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "KIB") == 0)
				{
					resultado = a / 1024;
					printf("%gKib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "MIB") == 0)
				{
					resultado = a / 1048576;
					printf("%gMib\n", resultado);
					return 0;
				}


				if (strcmp(Sleitor, "GIB") == 0)
				{
					resultado = a / 1073741824;
					printf("%gGib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "TIB") == 0)
				{
					resultado = a / 1099511627776;
					printf("%gTib\n", resultado);
					return 0;
				}

				printf("Error, invalid\n");
				return 1;
			}

			if (strcmp(leitor, "KIB") == 0)
			{
				if (strcmp(Sleitor, "BYTES") == 0)
				{
					resultado = a * 1024;
					printf("%gBytes\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "KIB") == 0)
				{
					resultado = a;
					printf("%gKib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "MIB") == 0)
				{
					resultado = a / 1024;
					printf("%gMib\n", resultado);
					return 0;
				}


				if (strcmp(Sleitor, "GIB") == 0)
				{
					resultado = a / 1048576;
					printf("%gGib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "TIB") == 0)
				{
					resultado = a / 1073741824;
					printf("%gTib\n", resultado);
					return 0;
				}

				printf("Error, invalid\n");
				return 1;
			}

			if (strcmp(leitor, "MIB") == 0)
			{
				if (strcmp(Sleitor, "BYTES") == 0)
				{
					resultado = a * 1048576;
					printf("%gBytes\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "KIB") == 0)
				{
					resultado = a * 1024;
					printf("%gKib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "MIB") == 0)
				{
					resultado = a;
					printf("%gMib\n", resultado);
					return 0;
				}


				if (strcmp(Sleitor, "GIB") == 0)
				{
					resultado = a / 1024;
					printf("%gGib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "TIB") == 0)
				{
					resultado = a / 1048576;
					printf("%gTib\n", resultado);
					return 0;
				}

				printf("Error, invalid\n");
				return 1;
			}

			if (strcmp(leitor, "GIB") == 0)
			{
				if (strcmp(Sleitor, "BYTES") == 0)
				{
					resultado = a * 1073741824;
					printf("%gBytes\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "KIB") == 0)
				{
					resultado = a * 1048576;
					printf("%gKib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "MIB") == 0)
				{
					resultado = a * 1024;
					printf("%gMib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "GIB") == 0)
				{
					resultado = a;
					printf("%gGib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "TIB") == 0)
				{
					resultado = a / 1024;
					printf("%gTib\n", resultado);
					return 0;
				}

				printf("Error, invalid\n");
				return 1;
			}

			if (strcmp(leitor, "TIB") == 0)
			{
				if (strcmp(Sleitor, "BYTES") == 0)
				{
					resultado = a * 1099511627776;
					printf("%gBytes\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "KIB") == 0)
				{
					resultado = a * 1073741824;
					printf("%gKib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "MIB") == 0)
				{
					resultado = a * 1048576;
					printf("%gMib\n", resultado);
					return 0;
				}


				if (strcmp(Sleitor, "GIB") == 0)
				{
					resultado = a * 1024;
					printf("%gGib\n", resultado);
					return 0;
				}

				if (strcmp(Sleitor, "TIB") == 0)
				{
					resultado = a;
					printf("%gTib\n", resultado);
					return 0;
				}

				printf("Error, invalid\n");
				return 1;
			}

			printf("Error, invalid\n");
			return 1;
		}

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
		
		if (simbolo == '-' && argv[i][ii] == '-')
		{
			simbolo = '+';
			ii++;
			continue;
		}

		if (simbolo == '+' && argv[i][ii] == '-')
		{
			simbolo = '-';
			ii++;
			continue;
		}

		if ((simbolo == '*' || simbolo == '/') && argv[i][ii] == '-' && !menosb)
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
			inicial = false;
			break;
		}

		printf("Error, invalid\n");
		return 1;
	}

		while (i != argc)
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

		if (menos) {a = a * -1;}
		if (menosb) {b = b * -1;}
		if (simbolo == '+') {resultado = a + b;}
		if (simbolo == '-') {resultado = a - b;}
		if (simbolo == '*') {resultado = a * b;}
		if (simbolo == '/') {resultado = a / b;}
		printf("%g\n", resultado);
		return 0;	
}
