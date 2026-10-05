// WITH ARGS WITHOUT RETURN TYPE.
#include<stdio.h>
int add(int a,int b)
{
	printf("ADD= %d",a+b);
}
int main()
{
	int a,b;
	printf("Enter a,b: ");
	scanf("%d%d",&a,&b);
	add(a,b);
	printf("\n back to main.");
	return 0;
	
}
