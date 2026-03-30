#include<stdio.h>
int calcula3 (int num);
main()
{
	int num, maiornum;
	printf("insira um numero maior ou igual a 3\n");
	scanf("%d",&num);
	if(num<3)
	{
		printf("\nvalor invalido!!!");
		printf("\nvalor deve ser maior ou igual a 3");
	}
	else
	{
		maiornum=calcula3(num);
		printf("o maior numero inteiro divisivel por 3 e menor ou igual a %d e %d", num, maiornum);
	}
}
int calcula3 (int num)
{
	int maiornum;
	if(num%3==0)
	{
		maiornum=num;
	}
	else if((num-1)%3==0)
	{
		maiornum=num-1;
	}
	else if((num-2)%3==0)
	{
		maiornum=num-2;
	}
	return maiornum;
}
