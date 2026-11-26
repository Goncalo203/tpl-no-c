#include <stdio.h>
int main(void)
{
    int v[10];
    int i, e, c = 0, t = 0;
    printf("Diz 10 num rapido n tenho o dia todo\n");
    for (i = 0; i < 10; i++)
    {
        scanf_s("%d", &v[i]);
    }
    printf("1 - queres sabes quantos numeros negativos tem");
    printf("\n2 - quere somar os numeros negativos");
    scanf_s("%d", &e);
    i = 0;
    while (i < 10)
    {
        if (v[i] < 0)
        {
            c++;
            t = t + v[i];
        }
        i++;
    }
    switch (e)
    {
    case 1:
        printf("%d numeros negativos", c);
        break;
    case 2:
        printf("A soma dos num %d.", t);
        break;
    }
    return 0;
}