#include<stdio.h>
#include<string.h>
struct employee
{
	char name[100];
	char gender[100];
	char department[100];
	int salary;
};
int main()
{
struct employee p[5];
int i;
for(i=1;i<=5;i++)
{
	printf("Please enter the %dth employee's details\n",i);
	printf("Employee's name: ");
	fgets(p[i].name,100,stdin);

	printf("Employee's Basic salary: ");
	scanf("%d",&p[i].salary);
	getchar();

	printf("Employee's department: ");
	fgets(p[i].department,100,stdin);

	printf("Employee's Gender(Male/Female): ");
	fgets(p[i].gender,100,stdin);
	printf("\n");
}
for(i=1;i<=5;i++)
{
	printf("\n---Information of the %d person---\n",i);
	printf("\nEmployee's Name = %s ",p[i].name);
	printf("\nEmployee's Salary = %d \n",p[i].salary);
	printf("\nEmployee's Department = %s ",p[i].department);
	printf("\nGender = %s \n",p[i].gender);
}
return 0;
}
