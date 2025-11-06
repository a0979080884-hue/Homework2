#include <stdio.h>
#include <stdlib.h>

int main()
{
	double rate, loan, interest;
	int days;
	printf("Enter loan principal (-1 to end): ");
	scanf_s("%lf", &loan);
	while (loan != -1)
	{
		printf("Enter interest rate: ");
		scanf_s("%lf", &rate);
		printf("Enter term of the loan in days: ");
		scanf_s("%d", &days);
		interest = loan * rate * days / 365;
		printf("The interest charge is $%.2f\n\n", interest);
		printf("Enter loan principal (-1 to end): ");
		scanf_s("%lf", &loan);
	}
	system("pause");
	return 0;
}