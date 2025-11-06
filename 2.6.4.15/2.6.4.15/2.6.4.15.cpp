#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main()
{
	double rate, principal = 5000, amount;
	int years = 15, year_counter;

	for (rate = 0.10; rate <= 0.125; rate += 0.005)
	{
		printf("\nInterest Rate: %.1f%%\n", rate * 100);
		printf("Year\tAmount on deposit\n");
		for (year_counter = 1; year_counter <= years; ++year_counter)
		{
			amount = principal * pow(1.0 + rate, year_counter);
			printf("%4d\t%18.2f\n", year_counter, amount);
		}
	}
	system("pause");
	return 0;
}