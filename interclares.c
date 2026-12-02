#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int inicio, i, j;
	int a[10],b[10];

	for (i = 0; i < 10; i++) 
	{
		printf("Diz 10 numeros");
		scanf_s("%d", &a[10]);
		printf("Diz 10 numeros");
		scanf_s("%d", &b[10]);
	}
	for (inicio = 0; inicio <10; inicio++)
	{
		printf("%d", a[10]);
		printf("%d", b[10]);
	}
	return 0;
}