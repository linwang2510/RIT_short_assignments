#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

char protein[25];
char aminoacid[20] = "ACDEFGHIKLMNPQRSTVWY";
char entereddomains[10][15];

bool checkvalid(const char *sequence, const char *validAA)
{//see if sequence valid protein
	for (int i = 0; sequence[i] != '\0'; i++)
	{//check each character
		if (strchr(validAA, sequence[i]) == NULL)
		{//invalid AA
			return false; 
		}//invalid AA	
	}//check each character
	return true;
}//see if sequence valid protein

bool findposition(const char *prot, const char *dom)
{//find domain position
	int proteinsize = strlen(prot);
	int domainsize = strlen(dom);
	int domainsfound = 0;
	for (int i = 0; i <= proteinsize-domainsize; i++)
	{//loop through protein
		if (strncmp(&prot[i], dom, domainsize) == 0)
		{//find part matching domain
			printf("  %d", i+1);
			domainsfound += 1;
		}//find part matching domain
	}//loop through protein
	if (domainsfound == 0)
	{//no matching domanis
		printf("   no match");
	}//no matching domains
}//find domain position

char ProteinSequence()
{//get protein sequence
	printf("\nwhat protein sequence to analyse: ");
	fgets(protein, sizeof(protein), stdin);
	protein[strcspn(protein, "\n")] = '\0';
	for (int i=0; protein[i] != '\0'; i++)
	{//convert to uppercase
		protein[i] = toupper(protein[i]);
	}//convert to uppercase
	if (checkvalid(protein, aminoacid))
	{//check if sequence valid
		printf("good sequence\n");
		printf(protein,"\n");
	}//check if sequence valid
	else
	{//not valid sequence
		printf("bad sequence\n");
	}//not valid sequence
}//get protein sequence

char ProteinDomain()
{//get protein domains
	int currententry = 0;//current row of entereddomain
	printf("\nwhat domains to look for: ");
        fgets(entereddomains[currententry], sizeof(entereddomains[currententry]), stdin);
        entereddomains[currententry][strcspn(entereddomains[currententry], "\n")] = 0;
        for (int i=0; entereddomains[currententry][i] != 0; i++)
        {//convert to uppercase
                entereddomains[currententry][i] = toupper(entereddomains[currententry][i]);
        }//convert to uppercase
	
	printf("\n %s", entereddomains[currententry]);
	while (strcmp(entereddomains[currententry],"STOP") != 0)
	{//collect more domains
		printf("\nwhat domains to look for: ");
		currententry += 1;
        	fgets(entereddomains[currententry], sizeof(entereddomains[currententry]), stdin);
        	entereddomains[currententry][strcspn(entereddomains[currententry], "\n")] = 0;
        	for (int i=0; entereddomains[currententry][i] != 0; i++)
        	{//convert to uppercase
                	entereddomains[currententry][i] = toupper(entereddomains[currententry][i]);
        	}//convert to uppercase
	}//collect more domains
	for (int row = 0; row<currententry; row++)
        {//look through each entered domain
		if (checkvalid(entereddomains[row], aminoacid))
		{//find valid domain
			for (int letter=0; entereddomains[row][letter] != 0; letter++)
			{//print domain
				printf("%c", entereddomains[row][letter]);
			}//print domain
			findposition(protein, entereddomains[row]);
			printf("\n");
		}//find valid domain
		else
		{//invalid domain
			for (int letter=0; entereddomains[row][letter] != 0; letter++)
                        {//print domain 
                                printf("%c", entereddomains[row][letter]);
                        }//print domain
                        printf(" bad domain");
			printf("\n");
		}//invalid domain
	}//look through each entered domain
}//get protein domains

int main()
{
	ProteinSequence();
	ProteinDomain();
}
