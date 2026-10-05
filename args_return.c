// WITH ARGS AND WITH RETURN TYPE.

#include<stdio.h>
int add(int a,int b)
{
	return a+b;
}
int main()
{
	int a,b;
	printf("Enter a,b: ");
	scanf("%d%d",&a,&b);
	printf("ADD = %d",add(a,b));
	return 0;
}
