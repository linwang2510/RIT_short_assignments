#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

char getdirection()
{ // get directions
	char choice;
	printf("What would you like to do? (NSEWL) ");
	scanf(" %c",&choice);
	while ( (choice != 'N') && (choice != 'S') && (choice != 'W') && (choice != 'E') && (choice != 'L') )
	{ // invalid choice
		printf("Invalid choice.  Choose NSEWL.  ");
		scanf(" %c",&choice);
	} // invalid choice
	return choice;
} // get directions

int main()
{ // Crab maze

		// variables
		char location[50] = "Field";	// start in the field
		bool found = false;		// have not found the crab yet
		// (**) create a variable of type "char" named "dir"
		char dir;

		// give user instructions
		printf("Welcome to Crab!\n");
		printf("Your goal is to find the crab.\n");
		printf("You can make a decision at any point by using...\n");
		printf("N - Go North\n");
		printf("S - Go South\n");
		printf("E - Go East\n");
		printf("W - Go West\n");
		printf("L - Look for the crab\n");

		// (**) insert an indeterminate loop that continues until "found" is true
		while (found == false)
		{ // get information and make decision

			if (strcmp(location,"Field") == 0)
			{ // in the field
				printf("You are in a field.\n");
				dir = getdirection();
				if (dir == 'N')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				// (**) assuming that the previous if was false as dir is not 'N', test if dir is 'S'
				else if (dir == 'S')  // (**)
				{ // move to swamp
					strcpy(location,"Swamp");
				} // move to forest
				else if (dir == 'E')
				{ // move to forest
					strcpy(location,"Forest");
				} // move to forest
				else if (dir == 'W')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'L')
				{ // is the crab here?
					// (**) tell the user that crabs do not live in fields
					printf("You idiot, crabs don't live in fields.\n");
				} // is the crab here?
			} // in the field
			else if (strcmp(location,"Forest") == 0)
			{ // in the forest
				printf("You are in a forest full of dancing fawns.\n");
				// (**) get the user input for variable dir as was done above in "Field"
                                dir = getdirection();
				if (dir == 'N')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'S')
				{ // move to cave
					strcpy(location,"Cave");
				} // move to cave
				else if (dir == 'E')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'W')
				{ // move to field
					strcpy(location,"Field");
				} // move to field
				else if (dir == 'L')
				{ // is the crab here?
					printf("Hmmm....I don't think that crabs live in forests...\n");
					printf("You ask and the deer agree...\n");
				} // is the crab here?
			} // in the forest
			else if (strcmp(location,"Swamp") == 0)
			{ // in the swamp
				printf("You are in a deep....dark...swamp.\n");
				dir = getdirection();
				if (dir == 'N')
				{ // move to field
					strcpy(location,"Field");
				} // move to field
				else if (dir == 'S')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'E')
				{ // move to cave
					strcpy(location,"Cave");
				} // move to cave
				else if (dir == 'W')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'L')
				{ // is the crab here?
					printf("Hmmm....I don't think that crabs live in swamps...\n");
					printf("A passing turtle snaps your finger and the agrees...\n");
				} // is the crab here?
			} // in the swamp
			else if (strcmp(location,"Cave") == 0)
			{ // in the cave
				printf("You are in a creepy cave filled with bats.\n");
                                dir = getdirection();
                                if (dir == 'N')
                                { // move to Forest
                                        strcpy(location,"Forest");
                                } // move to Forest
                                else if (dir == 'S')
                                { // move to Beach
                                        strcpy(location,"Beach");
                                } // move to Beach
                                else if (dir == 'E')
                                { // oops
                                        printf("Ouch...you hit your head on a wall...\n");
                                } // oops
                                else if (dir == 'W')
                                { // move to Swamp
                                        strcpy(location,"Swamp");
                                } // move to Swamp
                                else if (dir == 'L')
                                { // is the crab here?
                                        printf("Did you really think crabs live in caves?\n");
                                        printf("The bats are laughing at your mistake\n");
                                } // is the crab here?
			} // in the cave
			else if (strcmp(location,"Beach") == 0)
			{ // on the beach
				printf("You are in a deep....dark...cave....with things making...\n");
				printf("....wait a minute....you're on a bright sunny beach....\n");
				dir = getdirection();
				if (dir == 'N')
				{ // move to cave
					strcpy(location,"Cave");
				} // move to cave
				else if (dir == 'S')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'E')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'W')
				{ // oops
					printf("Ouch...you hit your head on a wall...\n");
				} // oops
				else if (dir == 'L')
				{ // is the crab here?
					printf("Hmmm....I don't think that crabs live on beaches...\n");
					printf("Ouch!  He bit you!  I guess that they do live here...\n");
					found = true;
				} // is the crab here?
			} // on the beach

		} // get information and make decision

		// (**) congratulate the user!
		printf("Congrats! You found the crab!\n");

} // Crab maze
