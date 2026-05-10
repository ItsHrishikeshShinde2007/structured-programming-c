#include<stdio.h>
#include<math.h>
int main()
{

int num,temp,count=0,rem,sum=0;

printf("Please enter a number: ");
scanf("%d",&num);
temp = num;

//count the numbers that you have entered
while(num!=0)
{
	num = num / 10;//counts number one by one
	count++;//stores in count
}

num = temp;

while(num!=0)
{
	rem = num % 10;
	sum = sum + pow(rem,count);
	num = num / 10;
}

if(temp==sum)
{
	printf("The number is Armstrong number. \n");
}
else
{
	printf("The number is not a armstrong number. \n");
}

return 0;

}
