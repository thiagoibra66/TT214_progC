#include<stdio.h>
main()
{
	int matA[3][3], matB[5][5];
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			matB[i][j]=0;
		}
	}
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			printf("\ninsira elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&matA[i][j]);
		}
	}
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			matB[(2*i)][(2*j)]=matA[i][j];
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			if(j==0)
			{
				printf("\n %d ", matB[i][j]);
			}
			else
			{
				printf(" %d ", matB[i][j]);
			}
		}
	}
}
