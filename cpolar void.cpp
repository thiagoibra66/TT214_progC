#include<stdio.h>
#include<math.h>
void cpolar(float a, float b, float dist, float ang);
main()
{
	float a, b, dist, ang;
	printf("declare o valor complexo no modelo a + bi\n");
	scanf("%f + %fi",&a,&b);
	cpolar(a, b, dist, ang);
	printf("\no valor complexo em formato retangular e %f, %fi", a, b);
	printf("\no valor complexo em formato polar e %f (cos %f + i sen %f)", dist, ang, ang);
}
void cpolar(float a, float b, float dist, float ang)
{
	dist=sqrt(pow(a,2)+pow(b,2));
	ang=atan(a/b);
}
