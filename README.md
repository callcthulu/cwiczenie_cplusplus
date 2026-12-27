# Ćwiczenia z C++

Każdy plik `.cpp` to osobny program. Poniższe polecenia uruchom w katalogu projektu w PowerShellu lub Bashu z zainstalowanym kompilatorem G++. Przed pierwszą kompilacją utwórz katalog na programy poleceniem `mkdir bin`.

## Przekątne tablicy

```sh
g++ -std=c++17 -Wall -Wextra Leligdowicz_dodatkowe_tablice_wielowymiarowe_uzupelnianie_przekatnych_lekcja3.cpp -o bin/skosy.exe
./bin/skosy.exe
```

Program wpisuje liczby od 1 do 100 do tablicy 10 × 10. Zaczyna w prawym górnym rogu i przechodzi po każdej przekątnej w dół i w prawo. Odwiedza każde pole raz, więc dla tablicy n × n wykonuje O(n²) operacji.

## Zadanie 3

```sh
g++ -std=c++17 -Wall -Wextra -finput-charset=CP1250 Leligdowicz_z3_v0.1.cpp -o bin/wyrazy.exe
./bin/wyrazy.exe
```

Podaj wyrazy rozdzielone spacjami i zakończ pierwszą serię słowem `end`. Następnie wybierz limit od 5 do 10 wyrazów. Wpisz liczbę jako osobny wyraz. Po błędnym wpisie, np. `5abc`, program ponowi pytanie. Drugą serię też można skrócić słowem `end`.

Dla danych `a las ss end 5 kot oo end` najkrótszy wyraz ma długość 1, a dwa wyrazy kończą się parą identycznych liter. Program porównuje bajty, więc do ćwiczenia używaj liter bez znaków diakrytycznych. Plik źródłowy zachowuje kodowanie Windows-1250.
