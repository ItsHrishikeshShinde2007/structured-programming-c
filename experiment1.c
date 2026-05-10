#include<stdio.h>
int main()
{

float a,b,c,d;

printf("Please enter your Basic Salary: ");
scanf("%f",&a);

b = 0.4 * a;
c = 0.5 * a;
d = a + b + c;

printf("So, your gross salary should be: %f \n",d);

return 0;

}
