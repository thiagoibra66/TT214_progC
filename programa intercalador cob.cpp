#include<stdio.h>
main()
{
	float matA[3][3], matB[5][5];
	float matC[5][5];
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			matB[i][j]=0;
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			matC[i][j]=0;
		}
	}
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			printf("\ninsira elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%f",&matA[i][j]);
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
				printf("\n %f ", matB[i][j]);
			}
			else
			{
				printf(" %f ", matB[i][j]);
			}
		}
	}
	printf("\n\n\n\n");
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			matC[i][j]=matB[i][j];
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			if((i+2)%2!=0&&(j+2)%2==0)
			{
				matC[i][j]=(matB[i-1][j]+matB[i+1][j])/2;
			}
			if((i+2)%2==0&&(j+2)%2!=0)
			{
				matC[i][j]=(matB[i][j-1]+matB[i][j+1])/2;
			}
		}
	}
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			if(j==0)
			{
				printf("\n %f ", matC[i][j]);
			}
			else
			{
				printf(" %f ", matC[i][j]);
			}
		}
	}
}
