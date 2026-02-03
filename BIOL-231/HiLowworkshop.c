#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[])
{ // program HiLow

	int number;

	// read in the number from the command line
	if (argc < 2)
	{ // no arguments
		// Inform the user that they have no arguments and how to call the program
		printf("Usage: java HiLow <number>\n");
		printf("   Where <number> is the number from 1-100 you want the program to guess.\n");
		exit(-1);
	} // no arguments
	else if ( (atoi(argv[1]) < 1) || (atoi(argv[1]) > 100) )
	{ // invalid number
		// inform the user their number is out of bounds
		printf("Number must be between 1 and 100\n");
	} // invalid number
	else
	{ // guess the number

		int guess;		// what number the program is guessing
		int count;		// how many guesses the program has made by a method

		// assign first command line parameter to the number to guess
		number = atoi(argv[1]);

		// brute force
		printf("\n");
		printf("Guessing by brute force...\n");
		// (**) print a blank line...hint: look above for how to do this...
		printf("\n");
		// (**) set count to 0
		count = 0;
			// initialize the count
		// (**) insert a determinate loop that iterates variable guess from 1 to 100
		for (guess = 1; guess <=100; guess++)
		{ // brute force guess
			count++;
			// (**) test if guess is equal to the number
			if (guess == number)
			{ // found it
				printf("Found the number is %d at guess %d.\n", guess, count);
			} // found it
		} // brute force guess
		printf("Total guesses: %d\n", count);

		// guess by hi-low method
		printf("\n");
		printf("Guessing by binary search...\n");
		printf("\n");
		// (**) initialize the count to 1
		count = 1;
		// (**) instantiate and initialize variable high to 100
		int high = 100;
		int low = 1;		// minimum value the number can be
		guess = (high + low) / 2;		// pick a number half-way between high and low
		printf("Guessing hi-low\n");
		// (**) insert an indeterminate loop that checks if guess is not equal to the number
		while (guess != number)
		{ // try another number
			// (**) print, without a new line, a period
			printf(".");
			// (**) insert a conditional to test if guess is less than the number
			if (guess < number)
			{ // pick higher
				low = guess;
			} // pick higher
			else
			{ // pick lower
				high = guess;
			} // pick lower
			count++;
			// pick a new guess between the new high and low
			guess = (high + low) / 2;
		} // try another number
		printf("!\n");
		printf("Found the number is %d at guess %d.\n", guess, count);
		printf("Total guesses: %d\n", count);

	} // guess the number

} // program HiLow
