#include<stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int num,i,c=0;
	do
	{
		printf("Diz  10 numeros negativos");
		scanf_s("%i", &num);
		for (c = 0; c < 10; c++);
	} while(c<11);
}