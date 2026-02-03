#include <iostream>
#include <string>
#include <unordered_map>
#include <fstream>
#include <map>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


using namespace std;
map<string, int> kmers = {};
string DNAseq;
int windowsize;

void readfile()
{//read in file
	string filename;
	printf("What file do you want ");
	getline(cin >> ws, filename);
	ifstream file;
	file.open(filename);
	string temp;
	DNAseq = "";
	while(getline(file, temp))
	{//read line until newline
		DNAseq += temp;
	}//read line until newline
	file.close();
}//read in file

void slidingwindow()
{//get sliding windows and put them in hash map
	printf("what size window do you want ");
	cin >> windowsize;
	for (int i = 0; i<= DNAseq.length()-windowsize; i++)
	{//get each sliding window
		string window = DNAseq.substr(i, windowsize);
		if (kmers.count(window) > 0)
		{//if kmer exists in map
			kmers.at(window) = kmers.at(window) + 1;
		}//if kmer exists in map
		else
		{//kmer not exist in map
			kmers.insert({window, 1});
		}//kmer not exist in map
	}//get each sliding eindow
}//get sliding windows and put them in hash map

void printmap()
{//print map
	for (auto pair : kmers)
	{// print each element
		cout << pair.first << "\t" << pair.second << "\n";
	}// print each element
}//print map

int main()
{
	readfile();
	slidingwindow();
	printmap();
}
