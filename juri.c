#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "");
	int media,no=0,i,n;
	for (i = 0; i < 5; i++) 
	{
		printf("Digam as notas uma por uma de 0 a 10\n");
		scanf_s("%d", &n);
		no = no + n;
	}
	media=no/5;
	printf("A media é %d", media);
	return 0;
}