#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	float num;
	printf("Qual e o numero");
	scanf_s("%f", &num);
	if (num % 2 == 0 && num % 3 == 0)
	{
		printf("o numero nao é primo");
	}
	return 0;
}