#include<stdio.h>
main()
{
	int mat[4][3], aux1, aux2;
	aux2=0;
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<3; j++)
		{
			printf("\ninsira o elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	while(aux2==0)
	{
		printf("\ninsira um numero\n");
		scanf("%d",&aux1);
		for(int i=0; i<4; i++)
		{
			for(int j=0; j<3; j++)
			{
				if(aux1==mat[i][j])
				{
					printf("\no numero esta presente no elemendo %d, %d da matriz\n", i+1, j+1);
				}
			}
		}
		printf("\ndeseja inserir outro numero?\ndigite 0 para sim\ndigite qualquer numero para nao\n");
		scanf("%d",&aux2);
	}
}
