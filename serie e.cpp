#include<stdio.h>
float serieE(int indice);
main()
{
	int indice;
	float resultado;
	printf("insira o indice\n");
	scanf("%d",&indice);
	resultado=serieE(indice);
	printf("o resultado e %f", resultado);
}
float serieE(int indice)
{
	float resultado = 1.0;
	float denominador = 1;
	for(int i=1; i<=indice; i++)
	{
		denominador=denominador*i;
		resultado=resultado+(1/denominador);
	}
	return resultado;
}
