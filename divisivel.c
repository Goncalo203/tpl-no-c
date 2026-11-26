#include<stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int num;
	do {
			printf("dizer um numero ");
		scanf_s("%i", &num);
		if (num == 0)
		{
		printf("sair do sla\n");
		}
		
		if (num%3 == 0);
		{
			printf("o numero é divisor de 3\n");
		}
		if (num % 5 == 0)
		{
			printf("o numero é divisor de 5\n");
		}
	} while (num!= 0);
		return 0;
	}