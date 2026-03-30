#include<stdio.h>
void xesc(int mat[][3], int esc, int res[][3]);
void xmat(int mat[][3], int matx[][3], int res[][3]);
main()
{
	int mat[3][3], esc, matx[3][3], res[3][3], aux;
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			printf("\ninserir elemento %d, %d da matriz\n", i+1, j+1);
			scanf("%d",&mat[i][j]);
		}
	}
	printf("\ndigite 1 para efetuar uma multiplicacao escalar\ndigite 2 para efetuar uma multiplicacao matricial\n");
	scanf("%d",&aux);
	switch(aux)
	{
		case 1:
			printf("\ndigite o escalar desejado\n");
			scanf("%d",&esc);
			xesc(mat, esc, res);
			break;
		case 2:
			for(int i=0; i<3; i++)
			{
				for(int j=0; j<3; j++)
				{
					printf("\ndigite o elemento %d, %d da segunda matriz\n", i+1, j+1);
					scanf("%d",&matx[i][j]);
				}
			}
			xmat(mat, matx, res);
			break;
		default:
			printf("entrada invalida!");
	}
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			if(j==0)
			printf("\n%d ", res[i][j]);
			else
			printf(" %d ", res[i][j]);
		}
	}
}
void xesc(int mat[][3], int esc, int res[][3])
{
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			res[i][j]=mat[i][j]*esc;
		}
	}
}
void xmat(int mat[][3], int matx[][3], int res[][3])
{
	for(int i=0; i<3; i++)
	{
		for(int j=0; j<3; j++)
		{
			res[i][j]=mat[i][0]*matx[0][j]+mat[i][1]*matx[1][j]+mat[i][2]*matx[2][j];
		}
	}
}
