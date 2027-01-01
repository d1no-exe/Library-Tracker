#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>

int main()
{
	int userInput;

	do
	{
		printf("=== Library Tracker ===\n");
		printf("1. Add book \n2. List books \n0. Exit \nChoice: \n");

			printf("...");
			scanf("%d", &userInput);

			if (userInput == 0)
			{
				printf("Goodbye.\n");
				break;
			}
			else if (userInput == 1)
				printf("Not built yet.\n"); 
			else if (userInput == 2)
				printf("Not built yet.\n");
			else
				printf("Invalid choice.\n");
			

	} while (1);
	return 0;
}
