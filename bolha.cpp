#include<stdio.h>
void bolha (int vet[]);
main()
{
	int vet[10];
	for(int i=0; i<10; i++)
	{
		printf("declare o elemento %d do vetor\n", i+1);
		scanf("%d",&vet[i]);
	}
	bolha(vet);
	for(int i=0; i<10; i++)
	printf(" %d ",vet[i]);
}
void bolha (int vet[])
{
	int aux;
	for(int i=0; i<10; i++)
	{
		for(int j=0; j<9; j++)
		{
			if(vet[j]>vet[j+1])
			{
				aux=vet[j+1];
				vet[j+1]=vet[j];
				vet[j]=aux;
			}
		}
	}
}
