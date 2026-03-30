#include<stdio.h>
main()
{
	int mat[4][4], aux[10], var;
	var=0;
	for(int i=0; i<10; i++)
	{
		aux[i]=0;
	}
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			printf("\ninsira o termo %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			aux[i]=aux[i]+mat[i][j];
			aux[4+j]=aux[4+j]+mat[i][j];
			if(i==j)
			{
				aux[8]=aux[8]+mat[i][j];
			}
			if((i+j)==3)
			{
				aux[9]=aux[9]+mat[i][j];
			}
		}
	}
	for(int i=1; i<10; i++)
	{
		if(aux[i]!=aux[i-1])
		{
			var=1;
		}
	}
	if(var==0)
	{
		printf("\na matriz e um quadrado magico.");
	}
	if(var==1)
	{
		printf("\na matriz nao e um quadrado magico.");
	}
}
