#include<stdio.h>
void uniao (int vet1[], int vet2[], int vet3[]);
main()
{
	int vetA[5], vetB[5], vetC[10];
	for(int i=0; i<5; i++)
	{
		printf("insira elemento %d do vetor A\n", i+1);
		scanf("%d",&vetA[i]);
	}
	for(int i=0; i<5; i++)
	{
		printf("insira elemento %d do vetor B\n", i+1);
		scanf("%d",&vetB[i]);
	}
	uniao(vetA, vetB, vetC);
	for(int i=0; i<10; i++)
	{
		printf(" %d ", vetC[i]);
	}
}
void uniao (int vet1[], int vet2[], int vet3[])
{
	for(int i=0; i<5; i++)
	vet3[i]=vet1[i];
	for(int i=0; i<5; i++)
	vet3[5+i]=vet2[i];
}
