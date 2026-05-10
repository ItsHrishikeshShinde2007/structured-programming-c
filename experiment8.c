#include <stdio.h>
void search(int n, int a[], int key)
{
for (int j = 0; j < n; j++)
	{
        	if (key == a[j])
		{
                	printf("The entered number %d is present in the array at position %d\n",key,j+1);
		return;
	        }
        }
printf("The entered number %d is not present in the array list.\n", key);
}
int main() {
int a[100];
int n, i, key;

printf("Enter number of elements in array: ");
scanf("%d", &n);

printf("Enter elements: ");
for (i = 0; i < n; i++)
{
	scanf("%d", &a[i]);
}

printf("Enter the key to search: ");
scanf("%d", &key);

search(n, a, key);

return 0;
}
