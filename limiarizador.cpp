#include<stdio.h>
void limiarizador (int limiar, int matA[][3], int matB[][3]);
main()
{
	int limiar, mat1[3][3], mat2[3][3];
	printf("declarar limiar\n");
	scanf("%d",&limiar);
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			printf("declarar elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat1[i][j]);
		}
	}
	limiarizador(limiar, mat1, mat2);
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			if(j==0)
			printf("\n %d ", mat2[i][j]);
			else
			printf("%d ", mat2[i][j]);
		}
	}
}
void limiarizador (int limiar, int matA[][3], int matB[][3])
{
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			if(matA[i][j]>limiar)
			matB[i][j]=1;
			else
			matB[i][j]=0;
		}
	}
}
