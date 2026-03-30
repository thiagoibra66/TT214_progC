#include<stdio.h>
int calculaesc(int vet1[], int vet2[]);
void calculavet(int vet1[], int vet2[], int vetres[]);
main()
{
	int vet1[10], vet2[10], vetres[10], prodesc;
	char versor='i';
	for(int i=0; i<10; i++)
	{
		printf("\ninsira o elemento %d do vetor 1\n", i+1);
		scanf("%d",&vet1[i]);
	}
	for(int i=0; i<10; i++)
	{
		printf("\ninsira o elemento %d do vetor 2\n", i+1);
		scanf("%d",&vet2[i]);
	}
	calculavet(vet1, vet2, vetres);
	prodesc=calculaesc(vet1, vet2);
	printf("\no produto escalar dos dois vetores e\n%d",prodesc);
	printf("\no produto vetorial dos dois vetores e\n");
	for(int i=0; i<10; i++)
	{
		printf(" %d%c ", vetres[i], versor);
		versor++;
	}
}
int calculaesc(int vet1[], int vet2[])
{
	int produto=0;
	for(int i=0; i<10; i++)
	{
		produto=produto+(vet1[i]*vet2[i]);
	}
	return produto;
}
void calculavet(int vet1[], int vet2[], int vetres[])
{
	int mat[2][10], veta[10], vetb[10];
	for(int i=0; i<10; i++)
	{
		mat[0][i]=vet1[i];
		mat[1][i]=vet2[i];
	}
	for(int i=0; i<8; i++)
	{
		veta[i]=mat[0][i+1]*mat[1][i+2];
	}
	veta[8]=mat[0][9]*mat[1][0];
	veta[9]=mat[0][0]*mat[1][1];
	for(int i=2; i<10; i++)
	{
		vetb[i]=mat[0][i-1]*mat[1][i-2];
	}
	vetb[0]=mat[0][9]*mat[1][8];
	vetb[1]=mat[0][0]*mat[1][9];
	for(int i=0; i<10; i++)
	{
		vetres[i]=veta[i]-vetb[i];
	}
}
