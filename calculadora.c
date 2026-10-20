#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main()
{
	bool primeiro = true;
	bool menos = false;
	bool boolsimbolo = false;
	bool valorb = false;
	bool valora = true;
	char leitor[2];
	char *caminho = malloc(1);
	char simbolo = '\0';
	char simbolob = '\0';
	int i = 0;
	int numero = 1;
	int valor = 10;
	int valororiginal = 0;
	double a = 0;
	double b = 0;
	double resultado = 0;
	FILE *caminhoficheiro = fopen("/tmp/caminho", "r");

	while (fgets(leitor, 2, caminhoficheiro) != NULL)
	{
		if (leitor[0] == '\n')
		{
			continue;
		}
		caminho = realloc(caminho, numero + 1);
		caminho[i] = leitor[0];
		i++;
		numero++;
	}
	caminho[i] = '\0';
	caminho = realloc(caminho, numero + 11);
	strcat(caminho, "/.calc-calc");

	FILE *ficheiro = fopen(caminho, "r");
	i = 0;

	while (fgets(leitor, 2, ficheiro) != NULL)
	{

		if (boolsimbolo == true && leitor[0] >=48 && leitor[0] <= 57)
		{
			valorb = true;
			valora = false;
			boolsimbolo = false;
		}

		if (leitor[0] == '\n')
		{
			continue;
		}
		
		if (menos == true && leitor[0] == '-')
		{
			menos = false;
			continue;
		}

		if (primeiro == true && leitor[0] == '-')
		{
			menos = true;
			continue;
		}

		if (valora == true && leitor[0] >= 48 && leitor[0] <= 57)
		{
			primeiro = false;
			a = a * valor;
			valor = atoi(leitor);
			a = a + valor;
			valor = 10;
		}

		if (valorb == true && leitor[0] >= 48 && leitor[0] <= 57)
		{
			b = b * valor;
			valor = atoi(leitor);
			b = b + valor;
			valor = 10;
		}
		
		if (simbolo == '-' && leitor[0] == '-')
		{
			simbolo = '+';
			continue;
		}

		if (simbolo == '+' && leitor[0] == '-')
		{
			simbolo = '-';
			continue;
		}

		if (simbolo == '*' && leitor[0] == '-' || simbolo == '/' && leitor[0] == '-')
		{
			simbolob = '-';
			continue;
		}
		
		if (simbolob == '/')
		{
			printf("erro carateres inválidos");
			system("pkill calc");
		}

		if (simbolob == '*')
		{
			printf("erro carateres inválidos");
			system("pkill calc");
		}
		
		if (simbolob == '-' && leitor[0] == '-')
		{
			simbolob = '+';
			continue;
		}

		if (simbolob == '+' && leitor[0] == '-')
		{
			simbolob = '-';
			continue;
		}

		if (primeiro == false && leitor[0] == '+' || primeiro == false && leitor[0] == '-' || 
		primeiro == false && leitor[0] == '/' || primeiro == false && leitor[0] == '*')
		{
			simbolo = leitor[0];
			boolsimbolo = true;
		}
	}
	
	if (menos == true)
	{
		a = a * -1;
	}

	if (simbolob == '-')
	{
		b = b * -1;
	}

	if (simbolo == '+') {resultado = a + b;}
	if (simbolo == '-') {resultado = a - b;}
	if (simbolo == '/') {resultado = a / b;}
	if (simbolo == '*') {resultado = a * b;}
	printf("%lf\n", resultado);
	return 0;
}
