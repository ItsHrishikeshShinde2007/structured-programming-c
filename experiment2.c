#include<stdio.h>
int main()
{

int a;

printf("========== Grade display ==========\n");
printf("Please enter your marks:");
scanf("%d",&a);

if ( a >= 75 )
{
	printf("Grade A+ \n");
}
else if ( a >= 60 && a <= 75 )
{
	printf("Grade A \n");
}
else if ( a >= 50 && a <= 60 )
{
	printf("Grade B \n");
}
else if ( a >= 40 && a <= 50 )
{
        printf("Grade C \n");
}
else if ( a <= 40)
{
        printf("Fail \n");
}

return 0;

}
