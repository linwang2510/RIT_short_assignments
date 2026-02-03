#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

int main()
{ // GC Content calculator

	char sequence[60] = "";
	printf("what DNA sequence do you want to analyse");
	fgets(sequence, sizeof(sequence), stdin);
	sequence[strcspn(sequence, "\n")] = '\0'; //remove new line
	sequence[60] = toupper(sequence[60]);
	while (strcmp(sequence,"STOP") != 0)
	{// get information about sequnece
		// variables
		float total = 0;	//total number bases
		float totalGC = 0;		//number of G or C
		float totalAT = 0;		//number of A or T
		bool invalid = false;	//no invalids
		for (int base = 0; sequence[base] != '\0'; base++)
			{//iterate through sequence
				if ( (sequence[base] != 'G') && (sequence[base] != 'C') && (sequence[base] != 'T') && (sequence[base] != 'A') )
				{//not valid base
					invalid = true;	//found invalid base
				}//not valid base
				if ( (sequence[base] == 'G') || (sequence[base] == 'C') )
				{//add to GC
					total += 1;
					totalGC += 1;//found GC
				}//add to GC
				if ( (sequence[base] == 'A') || (sequence[base] == 'T') )
				{//add to AT
					total += 1;
					totalAT += 1;	//found AT
				}//add to AT
			}//iterate through sequence
		float percentGC = (totalGC / total) * 100;	//calculate GC content
		float percentAT = (totalAT / total) * 100;	//calculate AT content
		printf("total bases ");
		printf("%.2f", total);
		printf("\n");
		printf("GC content ");
		printf("%.2f", percentGC);
		printf("%\n");
		printf("AT content ");
		printf("%.2f", percentAT);
                printf("%\n");
		if (invalid == true)
		{// show invalid base
			printf("\ninvalid bases");
		}//show invalid base
		if (invalid == false)
		{//valid base
			printf("\nno invalid bases");
		}//valid base
		printf("\nwhat DNA sequence do you want to analyse");
		fgets(sequence, sizeof(sequence), stdin);
		sequence[strcspn(sequence, "\n")] = '\0'; //remove new line
	}// get information about sequence

} // GC Content calculator


