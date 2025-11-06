#include <stdio.h>
#include <stdlib.h>

int main()
{
	double sales, salary;
	printf("Enter sales in dollars (-1 to end): ");
	scanf_s("%lf", &sales);
	while (sales != -1)
	{
		salary = 200 + sales * 0.09;
		printf("Salary is: $%.2f\n\n", salary);
		printf("Enter sales in dollars (-1 to end): ");
		scanf_s("%lf", &sales);
	}
	system("pause");
	return 0;
}