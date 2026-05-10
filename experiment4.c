#include<stdio.h>
#include<math.h>
int main()
{
int a;
char c;
printf("Please enter a number: ");
scanf("%d",&a);

printf("What do you want to find?\n");
printf("a. square root\nb. Cube \nc. Square\nd. Check for Prime number\ne. Factorial of number\nf. Prime factor\n Please enter your choice: ");
scanf(" %c",&c);

switch(c)
{

case 'a':
	printf("Square root of %d is %.2f \n", a, sqrt(a) );
break;

case 'b':
	printf("Cube if %d is %d \n",a,(a*a*a));
break;

case 'c':
	printf("Square of %d is %d. \n",a,(a*a));
break;

case 'd':

	int i, c=0;

	if (a <= 1)
	{
		printf("%d is not a prime number.\n", a);
	}

	for(i=2;i*i<=a;i++)
	{
		if(a%i==0)
		{
			c=1;
			break;
		}
	}

if(c==0)
{
	printf("%d is a prime number.\n",a);
}
else
{
	printf("%d is not a prime number.\n",a);
}
break;

case 'e':
{
    int fact = 1, temp = a;

    if (temp < 0)
	{
        	printf("Factorial not defined for negative numbers.\n");
        	break;
    	}

    while (temp > 1)
	{
        	fact = fact * temp;
        	temp--;
    	}

    printf("Factorial of %d is %d\n", a, fact);
    break;
}

case 'f':
{
            int temp = a;
            printf("Prime factors of %d are: ", temp);
            for (int b = 2; b <= temp; b++)
		{
                while (temp % b == 0)
			{
	                    printf("%d ", b);
          	            temp /= b;
                	}
            }
printf("\n");
break;
}

default:
	printf("Invalid choice\n");

}

return 0;

}
