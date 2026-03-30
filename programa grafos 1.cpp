#include<stdio.h>
main()
{
	int matadj[4][4], matlista[10][3], aux;
	aux=0;
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			printf("\ninsira elemento %d, %d da matriz de adjacencia\n", i+1, j+1);
			scanf("%d",&matadj[i][j]);
		}
	}
	for(int i=0; i<4; i++)
	{
		for(int j=0; j<4; j++)
		{
			if(j>=i)
			{
				if(matadj[i][j]!=0)
				{
					matlista[aux][0]=i+1;
					matlista[aux][1]=j+1;
					matlista[aux][2]=matadj[i][j];
					aux=aux+1;
				}
			}
		}
	}
	for(int i=0; i<aux; i++)
	{
		for(int j=0; j<3; j++)
		{
			if(j==0)
			{
				printf("\n %d ", matlista[i][j]);
			}
			else
			{
				printf(" %d ", matlista[i][j]);
			}
		}
	}
}
