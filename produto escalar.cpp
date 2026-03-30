#include<stdio.h>
#include<math.h>
float prodesc(float vetA[], float vetB[]);
main()
{
	float vet1[5], vet2[5], pe;
	for(int i=0; i<5; i++)
	{
		printf("insira elemento %d do vetor 1\n", i+1);
		scanf("%f", &vet1[i]);
	}
	for(int i=0; i<5; i++)
	{
		printf("insira elemento %d do vetor 2\n", i+1);
		scanf("%f", &vet2[i]);
	}
	pe=prodesc(vet1, vet2);
	printf("o produto escalar entre os dois vetores e %f", pe);
}
float prodesc(float vetA[], float vetB[])
{
	float pe=0;
	for(int i=0; i<5; i++)
	{
		pe=pe+(vetA[i]*vetB[i]);
	}
	return pe;
}
