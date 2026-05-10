#include<stdio.h>
int main()
{

int i,j,n;

printf("Enter a number: ");
scanf("%d",&n);

printf("Pattern 1:\n");
    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

printf("Pattern 2:\n");
for(i = n; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

return 0;

}
