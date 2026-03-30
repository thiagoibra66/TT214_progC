#include<stdio.h>
#include<math.h>
int pa(int valorinicial, int razao, int termo);
int pg(int valorinicial, int razao, int termo);
main()
{
	int opcaopapg, termo;
	float valorinicial, razao, valortermo;
	printf("\ninforme o valor inicial\n");
	scanf("%f",&valorinicial);
	printf("\ninforme o valor da razao\n");
	scanf("%f",&razao);
	printf("\ninforme qual termo deseja calcular\n");
	scanf("%d",&termo);
	printf("\ndigite 1 para PA, 2 para PG, 3 para cancelar\n");
	scanf("%d",&opcaopapg);
	if(opcaopapg!=1&&opcaopapg!=2)
	{
		printf("programa encerrado!");
	}
	if(opcaopapg==1)
	{
		valortermo=pa(valorinicial, razao, termo);
		printf("%do termo da PA = %f", termo, valortermo);
	}
	if(opcaopapg==2)
	{
		valortermo=pg(valorinicial, razao, termo);
		printf("%do termo da PG = %f", termo, valortermo);
	}
}
int pa(int valorinicial, int razao, int termo)
{
	int valortermo;
	valortermo=valorinicial+(termo-1)*razao;
	return valortermo;
}
int pg(int valorinicial, int razao, int termo)
{
	int valortermo;
	valortermo=valorinicial*pow(razao, (termo-1));
	return valortermo;
}
