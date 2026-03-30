#include<stdio.h>
#include<math.h>
float cpolardist (float a, float b);
double cpolarang (float a, float b);
main()
{
	float a, b, dist;
	double ang;
	printf("insira o valor complexo no formato a + bi\n");
	scanf("%f + %fi",&a,&b);
	dist=cpolardist(a,b);
	ang=cpolarang(a,b);
	printf("\n o valor complexo em formato retangular e %f + %fi", a, b);
	printf("\no valor complexo em formato polar e %f (cos %f + i sen %f)", dist, ang, ang);
}
float cpolardist (float a, float b)
{
	float dist;
	dist=sqrt(pow(a,2)+pow(b,2));
	return dist;
}
double cpolarang (float a, float b)
{
	double ang;
	ang=atan(a/b);
	return ang;
}
