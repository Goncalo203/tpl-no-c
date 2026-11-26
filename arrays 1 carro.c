#include<stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int ronaldo;
	char sei;
	do {
		printf("Diz um numero entre 0 e 2\n");
		scanf_s("%i", &ronaldo);
		char* carros[3] = { "bugati","lambo","Ferrari\n" };
		printf("%s", carros[ronaldo]);
		if (ronaldo<0 || ronaldo>2)
			printf("Tas a fazer me de otario e entre 2 e 0");
		else
			printf("Queres continuar (s ou n) \n");
		getchar();
		scanf_s("%c",&sei);
	} while (sei !='n');
	return 0;
}