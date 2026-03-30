#include<stdio.h>
main()
{
	int mat[5][5], vet[25];
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			printf("\ninsira termo %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			if(j==0)
			{
				printf("\n %d ", mat[i][j]);
			}
			else
			{
				printf(" %d ", mat[i][j]);
			}
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			vet[(i*5)+j]=mat[i][j];
		}
	}
	printf("\n");
	for(int v=0; v<25; v++)
	{
		printf(" %d ", vet[v]);
	}
}
