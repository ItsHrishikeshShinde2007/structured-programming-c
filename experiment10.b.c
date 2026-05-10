#include <stdio.h>
int main()
{
int data[5];

for (int i = 0; i < 5; ++i)
{
printf("Enter elements: ");
scanf("%d", data + i);
}

for (int i = 0; i < 5; ++i)
{
printf("You entered: ");
printf("%d\n", *(data + i));
}
return 0;
}
