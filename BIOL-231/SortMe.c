#include <stdio.h>
#include <stdlib.h>

// (**) global variables here
int numbers[10000];
int minimum = 100000;
int minpos = -1;
int temp = 0;


void ReadNumbers()
{ // Read the numbers in from a file

	int nextnum;
	int x;

	FILE * myfile;
	myfile = fopen("randnumbers.txt","r");

	if (myfile != 0)
	{ // read ints from the file
		x = -1;

		while (!feof(myfile))
		{  // read in one sequence
			x++;
			if ((x % 100) == 0)
			{ printf("."); }
			fscanf(myfile, "%d", &nextnum);
			numbers[x] = nextnum;
		}  // read in one sequence

		printf("Numbers read!\n");
	} // read ints from the file
	else
	{ // error opening file
		printf("Did you copy over randnumbers.txt? :)\n");
	} // error opening file

	// [**] test the code
	//	for (x=0; x<10000; x++)
	//	{ printf("%d\n",numbers[x]); }

} // Read the numbers in from a file

int main()
{ // main

	printf("Reading in numbers");
	ReadNumbers();
	for (int mindone=0; mindone<10000; mindone++)
	{//loop through numbers for sorting
		minimum = numbers[mindone];
		minpos = mindone;
		for (int x=mindone+1; x<10000; x++)

		{//search fore new min
			if (numbers[x]<minimum)
                	{//found min
                        	minimum = numbers[x];
                        	minpos = x;
                	}//found min
		}//search for new min 
		temp = numbers[mindone];
        	numbers[mindone] = numbers[minpos];
        	numbers[minpos] = temp;
		
	}//loop through numbers for sorting
	for (int t=0; t<10000; t++)
	{// loop through numbers for printing
		if ((numbers[t] >= 0) && (numbers[t] <= 9))
		{// 1 digit
			printf("    ");
			printf("%d", numbers[t]);
			printf(" ");
		}//1 digit
		else if ((numbers[t] >= 10) && (numbers[t] <= 99))
                {// 2 digit
                        printf("   ");
                        printf("%d", numbers[t]);
			printf(" ");
                }//2 digit
		else if ((numbers[t] >= 100) && (numbers[t] <= 999))
                {//3 digit
                        printf("  ");
                        printf("%d", numbers[t]);
			printf(" ");
                }//3 digit
		else if ((numbers[t] >= 1000) && (numbers[t] <= 9999))
                {// 4 digit
                        printf(" ");
                        printf("%d", numbers[t]);
			printf(" ");
                }//4 digit
		else if ((numbers[t] >= 10000) && (numbers[t] <= 99999))
                {// 5 digit
                        printf("%d", numbers[t]);
			printf(" ");
                }//5 digit
	}//loop through numbers for printing
	// (**) write a method to sort the numbers using one of the five from lecture

} // main
