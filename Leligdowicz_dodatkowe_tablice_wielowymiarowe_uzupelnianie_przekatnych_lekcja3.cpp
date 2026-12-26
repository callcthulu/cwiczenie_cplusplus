// kursProgramowanie.cpp : Defines the entry point for the console application.
//

/*Zadanie 1 v0.1
Oskar Leligdowicz
kurs Programowanie, Politechnika Warszawska*/
//#include <stdafx.h>
#include <iostream> //czytanie i drukowanie (cin, cout)
#include <cstdlib> //funkcja system
#include <algorithm> //max

using namespace std; //przestrzeń std

const int a = 10;
double A[a][a];

int main()
{

	cout << "uzupelnienie tablicy wartosciami o 1 wieksze od poprzedniej po skosie od prawego gornego rogu" << endl;
	int liczba = 1;
	// Na jednej przekątnej różnica j - i jest stała.
	for (int skos = a - 1; skos > -a; --skos)
	{
		int i = max(0, -skos);
		int j = max(0, skos);
		while (i < a && j < a)
		{
			A[i][j] = liczba++;
			++i;
			++j;
		}
	}

#ifdef _WIN32
	system("pause");
#endif

	for (int i = 0; i < a; i++)
	{
		for (int j = 0; j < a; j++)
			cout << A[i][j] << "\t";
		cout << endl;
	}

#ifdef _WIN32
	system("pause");
#endif

	return 0;
}
