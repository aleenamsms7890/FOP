#include <stdio.h>

int sum_of_3digit(int);
int greatest_of_3(int);
int main()
{
	int a,sum;
	printf("enter a 3digit numbers: ");
	scanf("%d",&a);
	sum=sum_of_3digit(a);
	printf("sum of three digit number is %d",sum);
	printf("\ngreatest of 3 digit number is %d",greatest_of_3(a));
	return 0;
}
int sum_of_3digit(int a)
{
	int d1,d2,d3,sum;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	sum=d1+d2+d3;
	return sum;
}
int greatest_of_3(int a)
{
	int d1,d2,d3;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	return (d1>d2&&d1>d3)?d1:(d2>d3?d2:d3);
	
}

