#include<stdio.h>
int main()
{

int mat1[3][3],mat2[3][3],mat3[3][3],i,j;

for(i=0;i<=2;i++)
{
	for(j=0;j<=2;j++)
	{
		printf("Enter the value of first matrix: ");
		scanf("%d",&mat1[i][j]);
	}
}

for(i=0;i<=2;i++)
{
        for(j=0;j<=2;j++)
        {
                printf("Enter the value of second matrix: ");
                scanf("%d",&mat2[i][j]);
        }
}

printf("This is the addition of the first and second matrix \n");

for(i=0;i<=2;i++)
{
        for(j=0;j<=2;j++)
        {
		mat3[i][j]=mat2[i][j]+mat1[i][j];
                printf("%d\t",mat3[i][j]);
        }
	printf("\n");
}

printf("This is the transpose of the first matrix \n");

for(i=0;i<=2;i++)
{
        for(j=0;j<=2;j++)
        {
                printf("%d\t",mat1[j][i]);
        }
        printf("\n");
}

return 0;

}
