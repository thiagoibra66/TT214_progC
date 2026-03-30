#include<stdio.h>
void funcOrdenaSelecao (int Vet[], int nElementos);
main()
{
	int nElementos=10;
	int Vet[10];
	for (int i=0; i<10; i++)
	{
		printf("\ninsira elemento %d do vetor\n", i+1);
		scanf("%d",&Vet[i]);
	}
	printf("\no vetor inicial e:\n");
	for(int i=0; i<10; i++)
	{
		printf(" %d ", Vet[i]);
	}
	funcOrdenaSelecao (Vet, nElementos);
	printf("\no vetor ordenado e:\n");
	for(int i=0; i<10; i++)
	{
		printf(" %d ", Vet[i]);
	}
}
void funcOrdenaSelecao (int Vet[], int nElementos)
{
int minx, minj;
for(int i=0; i<nElementos-1;i++)
{
minj=i;
minx=Vet[i];
for(int j=i+1;j<nElementos;j++)
if(Vet[j]<minx)
{
minj=j;
minx=Vet[j];
}
Vet[minj]=Vet[i];
Vet[i]=minx;
}
}
