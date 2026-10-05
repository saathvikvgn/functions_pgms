#include<stdio.h>
#include<conio.h>
int add(int,int),sub(int,int),mul(int,int),div(int,int),mdiv(int,int);
int main()
{
	int a,b;
	printf("Enter a,b: ");
	scanf("%d%d",&a,&b);
	printf("\nADD= %d",add(a,b));
	printf("\nSUB= %d",sub(a,b));
	printf("\nMUL= %d",mul(a,b));
	printf("\nDIV= %d",div(a,b));
	printf("\nMDIV= %d",mdiv(a,b));
}
int add(int m,int n)
{
	return m+n;
}
int sub(int a, int b)
{
	return a-b;
}
int mul(int a,int b)
{
	return a*b;
}
int div(int a,int b)
{
	return a/b;
}
int mdiv(int a,int b)
{
	return a%b;
}
