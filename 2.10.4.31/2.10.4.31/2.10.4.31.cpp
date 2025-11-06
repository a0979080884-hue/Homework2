#include <stdio.h>
#include <stdlib.h>


int main()
{
	int i, j, row = 9, mid = row / 2 + 1, stars, spaces;
	for (i = 1; i <= row; i++)
	{
		stars = (i <= mid) ? 2 * i - 1 : 2 * (row - i + 1) - 1;
		spaces = (row - stars) / 2;
		for (j = 1; j <= spaces; j++)
		{
			printf(" ");
		}
		for (j = 1; j <= stars; j++)
		{
			printf("*");
		}
		for (j = 1; j <= spaces; j++)
		{
			printf(" ");
		}
		printf("\n");
	}
	system("pause");
	return 0;
}