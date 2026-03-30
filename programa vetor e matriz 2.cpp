#include<stdio.h>
main()
{
	int mat[4][4], vet[16];
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			printf("\ndeclarar elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			vet[(j*4)+i]=mat[i][j];
		}
	}
	for(int v=0; v<16; v++)
	{
		printf(" %d ",vet[v]);
	}
}
