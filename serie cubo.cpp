#include<stdio.h>
#include<math.h>
int serie (int num);
main()
{
	int num, resultado;
	printf("\ninsira o a quantidade de termos desejada\n");
	scanf("%d",&num);
	resultado=serie(num);
	printf("o resultado da serie e %d", resultado);
}
int serie (int num)
{
	int resultado=0;
	for(int i=1; i<=num; i++)
	{
		resultado=resultado+(pow((i*2),3));
	}
	return resultado;
}
