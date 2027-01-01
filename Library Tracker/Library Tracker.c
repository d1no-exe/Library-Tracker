#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>



void printMenu(void)
{
	printf("=== Library Tracker ===\n");
	printf("1. Add book \n2. List books \n0. Exit \nChoice: \n");
}


int getChoice(void)
{
	int choice;

	printf("...");
	scanf("%d", &choice);

	return choice;
}


void handleChoice(int userInput)
{
	if (userInput == 0)
		printf("Goodbye.\n");
	else if (userInput == 1)
		printf("Not built yet.\n\n");
	else if (userInput == 2)
		printf("Not built yet.\n\n");
	else
		printf("Invalid choice.\n\n");
}


int main()
{
	int userInput;

	do
	{
		printMenu();

		userInput = getChoice();

		handleChoice(userInput);
	} while (userInput != 0);
	return 0;
}
