// WITHOUT ARGS WITHOUT RETURN;
#include<stdio.h>
void add()
{
	int a,b,c;
	printf("Enter a,b: ");
	scanf("%d%d",&a,&b);
	c=a+b;
	printf("Add= %d",c);
}
int main()
{
	add();
	printf("\n back to main.");
}
