#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// (**) global variables here
int numbers[10000];
char strings[10000][50];
int minimum = 100000;
int minpos = -1;
int temp1 = 0;
char temp2[50] = " ";

void ReadNumbers()
{ // Read the numbers in from a file

	int nextnum;
	int x;

	FILE * myfile;
	myfile = fopen("randnumbersparallel.txt","r");

	if (myfile != 0)
	{ // read in ints from the file
		x = -1;

		while (!feof(myfile))
		{  // read in one sequence
			x++;
			if ((x % 100) == 0)
			{ printf("."); }
			fscanf(myfile, "%d", &nextnum);
			numbers[x] = nextnum;
		}  // read in one sequence

		printf("Numbers read!");
	} // read in ints from the file
	else
	{ // error opening file
		printf("Did you copy over randnumbersparallel.txt? :)\n");
	} // error opening file

	// [**] test the code
	//	for (x=0; x<10000; x++)
	//	{ printf("%d\t",numbers[x]); }

} // Read the numbers in from a file

void ReadStrings()
{ // Read the strings in from a file

	char s[1000];
	int x;

	FILE * myfile;
	myfile = fopen("randstrings.txt","r");

	if (myfile != 0)
	{ // read in the strings from the file
		x = -1;

		while (!feof(myfile))
		{  // read in one string
			x++;
			if ((x % 100) == 0)
			{ printf("."); }
			fgets(s,sizeof(s),myfile);
			s[strcspn(s,"\n")] = 0;
			strcpy(strings[x],s);
		}  // read in one string

		printf("Strings read!");
	} // read in the strings from the file
	else
	{ // error opening file
		printf("Did you copy over randstrings.txt? :)\n");
	} // error opening file

	// [**] test the code
	//	for (x=0; x<10000; x++)
	//	{ 
	//		printf("%s\t",strings[x]);
	//	}

} // Read the strings in from a file

int main()
{ // main

	printf("Reading in numbers");
	ReadNumbers();
	printf("Reading in strings");
	ReadStrings();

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
                temp1 = numbers[mindone];
                numbers[mindone] = numbers[minpos];
                numbers[minpos] = temp1;
                
		strcpy(temp2,strings[mindone]);
		strcpy(strings[mindone],strings[minpos]);
		strcpy(strings[minpos],temp2);
        }//loop through numbers for sorting
	for (int t=0; t<10000; t++)
        {// loop through numbers for printing
                if ((numbers[t] >= 0) && (numbers[t] <= 9))
                {// 1 digit
                        printf("    ");
                        printf("%d", numbers[t]);
                        printf(" \t");
			for (int letter=0; strings[t][letter] != 0; letter++)
                        {//print string
                                printf("%c", strings[t][letter]);
                        }//print string
			printf("\n");
                }//1 digit
                else if ((numbers[t] >= 10) && (numbers[t] <= 99))
                {// 2 digit
                        printf("   ");
                        printf("%d", numbers[t]);
                        printf(" \t");
			for (int letter=0; strings[t][letter] != 0; letter++)
                        {//print string
                                printf("%c", strings[t][letter]);
                        }//print string
                        printf("\n");
                }//2 digit
                else if ((numbers[t] >= 100) && (numbers[t] <= 999))
                {//3 digit
                        printf("  ");
                        printf("%d", numbers[t]);
                        printf(" \t");
			for (int letter=0; strings[t][letter] != 0; letter++)
                        {//print string
                                printf("%c", strings[t][letter]);
                        }//print string
                        printf("\n");
                }//3 digit
                else if ((numbers[t] >= 1000) && (numbers[t] <= 9999))
                {// 4 digit
                        printf(" ");
                        printf("%d", numbers[t]);
                        printf(" \t");
			for (int letter=0; strings[t][letter] != 0; letter++)
                        {//print string
                                printf("%c", strings[t][letter]);
                        }//print string
                        printf("\n");
                }//4 digit
                else if ((numbers[t] >= 10000) && (numbers[t] <= 99999))
                {// 5 digit
                        printf("%d", numbers[t]);
                        printf(" \t");
			for (int letter=0; strings[t][letter] != 0; letter++)
                        {//print string
                                printf("%c", strings[t][letter]);
                        }//print string
                        printf("\n");
                }//5 digit
        }//loop through numbers for printing


} // main

