#include<stdio.h>
main()
{
	int mat[5][7], auxX[5], auxY[7];
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<7; j++)
		{
			printf("\ninsira elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	for(int i=0; i<5; i++)
	{
		auxX[i]=mat[i][0];
	}
	for(int j=0; j<7; j++)
	{
		auxY[j]=mat[0][j];
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<7; j++)
		{
			if(mat[i][j]<=auxX[i])
			{
				auxX[i]=mat[i][j];
			}
			if(mat[i][j]>=auxY[j])
			{
				auxY[j]=mat[i][j];
			}
		}
	}
	for(int i=0; i<5; i++)
	{
		printf("\nauxX[%d]=%d", i+1, auxX[i]);
	}
	for(int j=0; j<7; j++)
	{
		printf("\nauxY[%d]=%d", j+1, auxY[j]);
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<7; j++)
		{
			if(auxX[i]==auxY[j])
			{
				printf("\nha ponto de sela em %d, %d\n", i+1, j+1);
			}
		}
	}
}
