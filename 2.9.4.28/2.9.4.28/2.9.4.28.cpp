#include <stdio.h>
#include <stdlib.h>


int main()
{
	double salary;
	int paycode;
	printf("Enter employee paycode (1-4, -1 to end): ");
	scanf_s("%d", &paycode);
	while (paycode != -1)
	{
		switch (paycode)
		{
			case 1:
			{
				double weekly_salary;
				printf("Enter manager's fixed weekly salary: ");
				scanf_s("%lf", &weekly_salary);
				salary = weekly_salary;
				break;
			}
			case 2:
			{
				double hours, hours_rate;
				printf("Enter hours worked: ");
				scanf_s("%lf", &hours);
				printf("Enter hourly rate: ");
				scanf_s("%lf", &hours_rate);
				if (hours <= 40)
				{
					salary = hours * hours_rate;
				}
				else
				{
					salary = 40 * hours_rate + (hours - 40) * 1.5 * hours_rate;
				}
				break;
			}
			case 3:
			{
				double gross_sales;
				printf("Enter gross weekly sales: ");
				scanf_s("%lf", &gross_sales);
				salary = 250 + gross_sales * 0.057;
				break;
			}
			case 4:
			{
				double pay_per_item, items;
				printf("Enter number of items produced: ");
				scanf_s("%lf", &items);
				printf("Enter pay per item: ");
				scanf_s("%lf", &pay_per_item);
				salary = items * pay_per_item;
				break;
			}
			default:
			{
				printf("Invalid paycode.\n");
				salary = 0;
				break;
			}
		}
		if (paycode >= 1 && paycode <= 4)
		{
			printf("Employee's pay is $%.2f\n\n", salary);
		}
		printf("Enter employee paycode (1-4, -1 to end): ");
		scanf_s("%d", &paycode);
	}
	system("pause");
	return 0;
}