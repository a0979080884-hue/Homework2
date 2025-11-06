#include <stdio.h>
#include <stdlib.h>

int main()
{
	double salary, hours, rate;
	printf("Enter # of hours worked (-1 to end): ");
	scanf_s("%lf", &hours);
	while (hours != -1)
	{
		printf("Enter hourly rate of the worker ($00.00): ");
		scanf_s("%lf", &rate);
		if (hours <= 40)
		{
			salary = rate * hours;
		}
		else
		{
			salary = rate * 40 + (hours - 40) * rate * 1.5;
		}
		printf("alary is $%.2f\n\n", salary);
		printf("Enter # of hours worked (-1 to end): ");
		scanf_s("%lf", &hours);
	}
	system("pause");
	return 0;
}