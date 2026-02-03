#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

char line[100];
int array[255] = {0};
double four = 4;


void readfile()
{//read in file
	FILE * myfile;
	myfile = fopen("kmersample.txt", "r");
	if (myfile !=0)
	{//read in file
		fgets(line,sizeof(line),myfile);
                line[strcspn(line,"\n")] = 0;
	}//read in file
	else
	{//imporpoperly read
		printf("\n improperly read \n");
	}//improperly read
}//read in file

char slidingwindow()
{//iterate over slding window
        for (int i = 0; i<= strlen(line)-4; i++)
        {//get each sliding window
        	int bigsum = 0;
                for (int t = 3+i; t>=i; t--)
                {//within a window
                        int sum = 0;
                        double exponent = (i-t+3);                    
                        int basevalue;
                        basevalue = (int)pow(four, exponent);
                        int sumpart = 0;
			switch(line[t])
                        {//convert each base to number
                                case 'A':
                                        sumpart = 0*basevalue;
                                        sum += sumpart;
                                        break;
                                case 'T':
                                        sumpart = 1*basevalue;
                                        sum += sumpart;
                                        break;
                                case 'G':
                                        sumpart = 2*basevalue;
                                        sum += sumpart;
                                        break;
                                case 'C':
                                        sumpart = 3*basevalue;
                                        sum += sumpart;
                                        break;
                                default:
                                        printf("something wrong");
                        }//convert each base to number
                        bigsum += sum;
                }//within a window
                array[bigsum] += 1;
        }//get each sliding window
}//iterate over sliding window

int decode()
{//convert array vaules to bases 
	for (int j=1; j<= 255; j++)
        {//look through array
        	if (array[j] != 0)
            	{//find value encoding window
            		char window[5] = "";
                	int n = j;
                	for (int z = 0; z<4; z++)
			{//get 4 bases
				char newbase[2] = "";
				int x = n%4;
				switch(x)
				{//convert x to base
                    			case(0):
                        			strcpy(newbase, "A");
                            			break;
                        		case(1):
                        			strcpy(newbase, "T");
                            			break;
                        		case(2):
                        			strcpy(newbase, "G");
                            			break;
                        		case(3):
                        			strcpy(newbase, "C");
                            			break;
                        		default:
                        			printf("something wrong");
                    		}//convert x to base
				strcat(window,newbase);
                		n -= x;
                		n /= 4;
			}//get 4 bases
            		char temp;
            		int p, q;
			for (p = 0, q = strlen(window) - 1; p < q; p++, q--)
            		{//switch order of window
            			temp = window[p];
                		window[p] = window[q];
                		window[q] = temp;
            		}//switch order of window
           		printf(window);
            		printf("\t");
            		printf("%d", array[j]);
            		printf("\n");
		}//find value encoding window
        }//look through array
}//convert array values to bases

int main()
{
	printf("reading \n");
	readfile();
	slidingwindow();
	decode();
}



