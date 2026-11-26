#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int n, m;
	printf("Tens quantas fatias");
	scanf("%d", &m);
	printf("Tens quantos familiar");
	scanf("%d", &n);
	printf("%d", m / n);
	return 0;
}