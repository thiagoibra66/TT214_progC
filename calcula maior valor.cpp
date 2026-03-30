#include<stdio.h>
int calculamaior (int valor[3]);
main()
{
	int valor[3], maiorvalor;
	for(int i=0; i<3; i++)
	{
		printf("\ninsira um numero\n");
		scanf("%d",&valor[i]);
	}
	maiorvalor=calculamaior(valor);
	printf("\no maior valor e %d",maiorvalor);
}
int calculamaior (int valor[3])
{
	int maiorvalor=valor[0];
	for (int i=1; i<3; i++)
	{
		if(valor[i]>maiorvalor)
		{
			maiorvalor=valor[i];
		}
	}
	return maiorvalor;
}

