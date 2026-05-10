#include <stdio.h>
#include <string.h>
int main()
{
int i=0, j, k=0;
char str1[100], str2[100], str3[100];

printf("Enter a string: ");
scanf("%s",str1);

printf("Enter another string: ");
scanf("%s",str2);

printf("\n");

printf("the entered string is %s\n", str1);
while(str1[i] != '\0')
{
	i++;
}
printf("the length of the first string is %d\n", i);

for(j = i-1; j >= 0; j--)
{
        str2[k] = str1[j];
        k++;
}
str2[k] = '\0';
printf("the reverse of the string is %s\n", str2);

if(strcmp(str1, str2) == 0)
{
	printf("the string is a palindrome\n");
}
else
{
        printf("the entered string is not a palindrome\n");
}

if(strcmp(str1, str3) == 0)
{
        printf("the strings are equal\n");
}
else
{
        printf("the entered strings are not equal\n");
}
return 0;
}
