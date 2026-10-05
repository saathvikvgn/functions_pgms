/* WACP TO DISPLAY FOLLOWING PATTERN.
Pattern:
    1
    21
    321
    4321
    54321

*/



#include<stdio.h>
int main()
{
	int i,j,n;
	printf("enter N: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=i;j<=i&& j>0;j--)
		{
			printf("%d",j);
		}
		printf("\n");
	}
}

/*
REV NOTE:

Pattern:
    1
    21
    321
    4321
    54321

Outer loop:
    i = 1 to n
    Controls the rows.

Inner loop:
    j starts from i and decreases to 1.

    for(j=i; j>0; j--)

Printing:
    printf("%d", j);

Important loop-direction rule:
    If j starts at i and decreases,
    use a condition such as j > 0.

    j <= i is unnecessary because j is already
    starting at i and moving downward.

Example:
    i=4
    j=4 -> print 4
    j=3 -> print 3
    j=2 -> print 2
    j=1 -> print 1

Key idea:
    Starting value + condition + update
    must match the direction of the loop.
*/
