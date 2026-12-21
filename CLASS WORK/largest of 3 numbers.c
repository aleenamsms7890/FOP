#include <stdio.h>

int main()
{
	int a,b,c;
	printf("enter 3 numbers :");
	scanf("%d %d %d",&a,&b,&c);
	a>b&&a>c?printf("largest no is %d",a):(b>c?printf("largest no is %d",b):printf("largest no is %d",c));
	return 0;
}

