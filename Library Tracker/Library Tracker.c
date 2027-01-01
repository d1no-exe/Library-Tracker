#define _CRT_SECURE_NO_WARNINGS
#define MAX_BOOKS 10

#include <stdio.h>
#include <stdlib.h>



void printMenu(void)
{
	printf("=== Library Tracker ===\n");
	printf("1. Add book \n2. List books \n0. Exit \nChoice: \n");
}


void printYears(int years[], int amount)
{
	for (int i = 0; i < amount; i++)
		printf("Publishing dates of books = %d\n", years[i]);

	return;
}


int addBook(int years[], int amount)
{
	if (amount < MAX_BOOKS)
	{
		printf("Enter date for new book: ");
		scanf("%d", &years[amount]);
		amount++;
	}
	else
		printf("Library is full.\n");

	return amount;
}


int getChoice(void)
{
	int choice;

	printf("...");
	scanf("%d", &choice);

	return choice;
}


int handleChoice(int userInput, int years[], int amount)
{
	if (userInput == 0)
		printf("Goodbye.\n");
	else if (userInput == 1)
		amount = addBook(years, amount);
	else if (userInput == 2)
		printYears(years, amount);
	else
		printf("Invalid choice.\n\n");

	return amount;
}


int main()
{
	int userInput;
	int years[MAX_BOOKS] = { 1954, 1997, 2005 };
	int bookCount = 3;

	do
	{
		printMenu();

		userInput = getChoice();

		bookCount = handleChoice(userInput, years, bookCount);

		printf("\n");
	} while (userInput != 0);
	return 0;
}
