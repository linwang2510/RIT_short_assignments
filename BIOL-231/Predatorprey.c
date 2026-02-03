#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <stdbool.h>

int preyleft = 0;
int predatorleft = 0;

struct critter
{//predator, prey, or empty
	char state;
	int eaten;
};//predator, prey, or empty

struct positions
{//row and column of position
	int row;
	int col;
};//row and column of position

struct critter array[10][10];
struct critter temp[10][10];

int putprey()
{//puts initial position of prey
	while (preyleft < 10)
	{//do until 10 prey
		int preycol = rand() % 10;
		int preyrow = rand() % 10;
		if (array[preyrow][preycol].state == '.')
		{//put prey in empty place
			array[preyrow][preycol].state = 'C';
			array[preyrow][preycol].eaten = 0;
			preyleft += 1;
		}//put prey in empty place
	}//do until 10 prey
}//puts initial position of prey

int putpredator()
{//put intial position of predator 
	while (predatorleft < 1)
        {//do until 1 predator
                int preycol = rand() % 10;
                int preyrow = rand() % 10;
                if (array[preyrow][preycol].state == '.')
                {//put prey in empty place
			array[preyrow][preycol].state = 'F';
                        array[preyrow][preycol].eaten = 0;
                        predatorleft += 1;
                }//put prey in empty place
        }//do until 1 predator
}//put intial position of predator


int main()
{
	srand(time(NULL));
	for (int i=0; i<10; i++)
	{//intialize all as nothing
		for (int k=0; k<10; k++)
		{//intialize all as nothing
			array[i][k].state = '.';
			array[i][k].eaten = 0;
			temp[i][k].state = '.';
                        temp[i][k].eaten = 0;
		}//intialize all as nothing
	}//intialize all as nothing
	putprey();
	putpredator();
	for (int i=0; i<10; i++)
        {//print array
                for (int k=0; k<10; k++)
                {//print array
			printf("%c ", array[i][k].state);
                }//print array
		printf("\n");
        }//print array
	while (preyleft > 0)
	{//while prey still remain
		printf("press enter to continue \n");
		while (getchar() != '\n'); //wait for new line
		bool predatormoved = false;
		for (int i=0; i<10 && predatormoved == false; i++)
	        {//look for predator
		        for (int k=0; k<10 && predatormoved == false; k++)
			{//look for predator
				if (array[i][k].state == 'F')
				{//if found predator
					struct positions preypositions[9];
					int preyfound =0;
					for (int x = i-1; x<= i+1; x++)
					{//look at surrounding rows
						for (int y = k-1; y <= k+1; y++)
						{//look at surrounding columns
							if ((x >= 0) && (x <= 9) && (y >= 0) && (y <= 9) && (array[x][y].state == 'C'))
							{// prey in valid spot
								preypositions[preyfound].row = x;
								preypositions[preyfound].col = y;
								preyfound += 1;
							}//prey in valid spot
						}//look at surrounding columns
					}//look at surrounding rows
					if (preyfound > 0)
					{//surrounding prey
						int chosenprey = rand() % preyfound;
						temp[preypositions[chosenprey].row][preypositions[chosenprey].col].state = 'F';
						temp[preypositions[chosenprey].row][preypositions[chosenprey].col].eaten = array[i][k].eaten + 1;
						array[preypositions[chosenprey].row][preypositions[chosenprey].col].state = '.';
                                                array[preypositions[chosenprey].row][preypositions[chosenprey].col].eaten = 0;
						preyleft -= 1;
						predatormoved = true;
					}// surrounding prey
					else
					{//no surroinding prey
						struct positions predemptypos[8];
                                        	int predemptyfound =0;
						for (int a = i-1; a<= i+1; a++)
                                        	{//look at surrounding rows
                                                	for (int b = k-1; b <= k+1; b++)
                                                	{//look at surrounding columns
                                                        	if ((a >= 0) && (a <= 9) && (b >= 0) && (b <= 9) && (array[a][b].state == '.'))
                                                        	{// empty valid spot
                                                                	predemptypos[predemptyfound].row = a;
                                                                	predemptypos[predemptyfound].col = b;
                                                                	predemptyfound += 1;
                                                        	}//empty valid spot
                                                	}//look at surrounding columns
                                        	}//look at surrounding rows
						if (predemptyfound > 0)
						{//surrounding empty spaces
							int predchosenspace = rand() % predemptyfound;
                                                	temp[predemptypos[predchosenspace].row][predemptypos[predchosenspace].col].state = 'F';
                                                	temp[predemptypos[predchosenspace].row][predemptypos[predchosenspace].col].eaten = array[i][k].eaten;
							predatormoved = true;
						}//surrounding empty spaces
					}//no surronding prey
				}//if found predator
			}//look for predator
		}//look for predator
		for (int ii=0; ii<10; ii++)
                {//look for prey
                        for (int kk=0; kk<10; kk++)
                        {//look for prey
                                if (array[ii][kk].state == 'C')
                                {//if found prey
					int newrow = (rand() % 3) -1;
					int newcol = (rand() % 3) -1;
					while ((ii+newrow < 0) || (ii+newrow > 9) || (kk+newcol < 0) || (kk+newrow > 9) || (array[ii+newrow][kk+newcol].state != '.') || (temp[ii+newrow][kk+newcol].state != '.'))
					{//while not select valid spot
						newrow = (rand() % 3) -1;
                                        	newcol = (rand() % 3) -1;
					}//while not select valid spot
					temp[ii+newrow][kk+newcol].state = 'C';
					temp[ii+newrow][kk+newcol].eaten = array[ii][kk].eaten + 1;
                                }//if found prey
                        }//look for prey
                }//look for prey
		for (int i=0; i<10; i++)
                {//copy temp to array
                        for (int k=0; k<10; k++)
                        {//copy temp to array
				array[i][k] = temp[i][k];
                        }//copy temp to array
                }//copy temp to array
		for (int i=0; i<10; i++)
        	{//return temp to nothing
                	for (int k=0; k<10; k++)
                	{//return temp to nothing
	                        temp[i][k].state = '.';
        	                temp[i][k].eaten = 0;
                	}//retrun temp to nothing
        	}//return temp to nothing
		for (int i=0; i<10; i++)
        	{//print array
                	for (int k=0; k<10; k++)
                	{//print array
                        	printf("%c ", array[i][k].state);
                	}//print array
                	printf("\n");
       		}//print array
	}//while prey still remain
}
