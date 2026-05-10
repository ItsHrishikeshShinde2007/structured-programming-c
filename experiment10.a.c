#include<stdio.h>
int swap(int*,int*);
int main()
{

int a,b;

printf("Please enter the first value: ");
scanf("%d",&a);

printf("\nPlease enter the second value: ");
scanf("%d",&b);

printf("\nBefore swapping the value if a is %d and b is %d\n",a,b);

swap(&a,&b);

printf("\nAfter swapping the value if a is %d and b is %d\n",a,b);

return 0;

}

int swap(int *a ,int *b)
{
int temp;
temp = *a;
*a = *b;
*b = temp;
}
