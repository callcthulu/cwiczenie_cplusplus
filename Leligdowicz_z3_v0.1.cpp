// kursProgramowanie.cpp : Defines the entry point for the console application.
//

/*Zadanie 3 v0.1
Oskar Leligdowicz
kurs Programowanie, Politechnika Warszawska*/
//#include <stdafx.h>
#include <iostream> //czytanie i drukowanie (cin, cout)
#include <cstdlib> //funkcja system
#include <sstream>
#include <string> //mo¿liwoœæ deklarowania stringów

using namespace std; //przestrzeñ std

// Bez limitu czytamy do komendy "end" lub koñca danych.
void read_words(size_t& shortest, size_t& same_letter, size_t limit = 0)
{
	string current;
	for (size_t i = 0; limit == 0 || i < limit; ++i)
	{
		cout << "Podaj napis: ";
		if (!(cin >> current) || current == "end")
			break;

		const size_t length = current.size();
		if (shortest == 0 || length < shortest)
			shortest = length;
		if (length >= 2 && current[length - 2] == current[length - 1])
			++same_letter;
	}
}

int main()
{
	size_t shortest = 0, same_letter = 0;
	cout << "Podaj napisy. Jesli skonczysz podawac napisy u¿yj komendy \"end\", aby przejsc dalej.\n";
	read_words(shortest, same_letter);
	if (!cin)
		return 0;

	int sentence_no;
	cout << "\nSuper! Teraz jeszcze wczytajmy pare wyrazow. Podaj wartosc od 5 do 10, a nastepnie podaj tyle napisow ile podana wartosc.\n";
	while (true)
	{
		cout << "Podaj wartosc: ";
		string token;
		if (!(cin >> token))
			return 0;

		// Ca³y wyraz musi byæ liczb¹, np. 5abc nie jest poprawnym limitem.
		istringstream input(token);
		if (input >> sentence_no && input.eof() && sentence_no >= 5 && sentence_no <= 10)
			break;
		cout << "\nZla wartosc. Podaj wartosc miedzy 5, a 10.\n";
	}

	cout << "\nTeraz podaj dodatkowe napisy. Jesli nie chcesz podawac wszystkich zadeklarowanych u¿yj komendy \"end\", aby przejsc dalej.\n";
	read_words(shortest, same_letter, sentence_no);

	//print
	cout << "\n\nWsrod wyrazow, ktore podales " << same_letter << " mialo taka sama ostatnia i przedostatnia litere.\nNajkrotszy wyraz mial nastepujaca liczbe znakow: " << shortest << ".\n\n";

#ifdef _WIN32
	system("pause");
#endif

	return 0;
}
