#include <stdio.h>
#include <stdlib.h>

int main()
{
	double beginning_balance, total_charges, total_credits, credit_limit, new_balance;
	int account_number;
	do
	{
		printf("Enter account number (-1 to end): ");
		scanf_s("%d", &account_number);
		if (account_number == -1)
		{
			break;
		}

		printf("Enter beginning balance: ");
		scanf_s("%lf", &beginning_balance);
		printf("Enter total charges: ");
		scanf_s("%lf", &total_charges);
		printf("Enter total credits: ");
		scanf_s("%lf", &total_credits);
		printf("Enter credit limit: ");
		scanf_s("%lf", &credit_limit);

		new_balance = beginning_balance + total_charges - total_credits;

		if (new_balance > credit_limit)
		{
			printf("Account: %d\n", account_number);
			printf("Credit limit: %.2f\n", credit_limit);
			printf("Balance: %.2f\n", new_balance);
			printf("Credit Limit Exceeded.\n\n");
		}
	}
	while (account_number != -1);

	system("pause");
	return 0;
}
