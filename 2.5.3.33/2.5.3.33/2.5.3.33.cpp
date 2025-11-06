#include <stdio.h>
#include <stdlib.h>

int main()
{
	int length, breadth, i, j;

	printf("Enter length: ");
	scanf_s("%d", &length);

	printf("Enter breadth: ");
	scanf_s("%d", &breadth);

	for (i = 0; i < length; i++)
	{
		for (j = 0; j < breadth; j++)
		{
			if ((j == 0 || j == breadth - 1) || (i == 0 || i == length - 1))
			{
				printf("+");
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}
	system("pause");
	return 0;
}