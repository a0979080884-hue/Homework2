#include <stdio.h>
#include <stdlib.h>


int main()
{
	int side1, side2, hypotenuse;
	printf("Pythagorean Triples (sides <= 500):\n");
	printf("Side1\tSide2\tHypotenuse\n");
	for (side1 = 1; side1 <= 500; side1++)
	{
		for (side2 = side1; side2 <= 500; side2++)
		{
			for (hypotenuse = 1 + side2; hypotenuse <= 500; hypotenuse++)
			{
				if (side1 * side1 + side2 * side2 == hypotenuse * hypotenuse)
				{
					printf("%d\t%d\t%d\n", side1, side2, hypotenuse);
				}
			}
		}
	}
	
	system("pause");
	return 0;
}