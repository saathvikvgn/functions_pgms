// WITHOUT ARGS WITH RETURN.
#include<stdio.h>
int add()
{
	int a,b,c;
	printf("Enter a,b: ");
	scanf("%d%d",&a,&b);
	c=a+b;
	return c;
}
int main()
{
	printf("ADD=%d",add());
	printf("\nback to main.");
}
