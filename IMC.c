#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int decidir, pe[10], quantos, i = 0,numero;
	float h[10], imc[10],total=0;
	printf("Queres fazer oque 1=dizer peso e a altura,2=calcular imc de um utilizador,3=calcular a media de imc,0=sair e nao podes fazer o 2 ou o 3 sem o 1\n");
	scanf_s("%d", &decidir);
		switch (decidir) {
		case 0:
			printf("Se entras-te porque sais-te");
			break;
		case 1:
			for (i = 0; i < 1; i++)
			{
				printf("Diz o pesso");
				scanf_s("%d", &pe[i]);
				printf("Diz a altura em metros ");
				scanf_s("%d", &h[i]);
				
			}
			break;
		case 2:
			printf("Diz o numero do imc q queres ver de 0 a 9");
			scanf_s("%d", &numero);
				imc[numero] = pe[numero] / (h[numero] * h[numero]);
				printf("%d", imc[numero]);
				
				break;
		case 3:
			for (i = 0;i < 1; i++)
			{
				total = (total+imc[i]) / i;
				printf("&f",total);	
			}
			break;
		}
	return 0;
}