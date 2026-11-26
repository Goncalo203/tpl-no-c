#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	float n1, n2, n3;
	printf("diz um numero");
	scanf_s("%f", &n1);
	printf("diz um segundo");
	scanf_s("%f", &n2);
	printf("diz um teceiro");
	scanf_s("%f", &n3);
	if (n2 > n1 && n2 > n3)
	{
		printf("O maior numero é %f", n2);
	}
	else if (n1 > n3)
	{
		printf("O maior numero é%f", n1);
	}
	else
	{
		printf("O maior numero é%f", n3);
	}
	return 0;
}