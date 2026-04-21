
#include <iostream>
#include <random>

using namespace std;

class OperacjeTablicowe
{
private:
	int liczba_elementow;
	int* tablica;

	int random() {
		random_device rd;
		mt19937 gen(rd());
		uniform_int_distribution<> dist(1, 1000);

		return dist(gen);
	}

public:
	OperacjeTablicowe(int rozmiar) {
		liczba_elementow = rozmiar;
		tablica = new int[rozmiar];
		
		for (int i = 0; i < rozmiar; i++)
		{
			tablica[i] = random();
		}
	}

	void wyswietl() {
		for (int i = 0; i < liczba_elementow; i++)
		{
			cout << i<< ": " << tablica[i] << " \n";
		}
	}
		
	/***********************************************
	nazwa metody : szukaj()
	opis metody : Wyszukuje dany element w tablicy a nastepnie zwraca jego index w przypadku braku zwraca -1
	parametry: int liczba - szukana liczba
	zwracany typ i opis : metoda zwraca typ int ktory zawiera index szukanego elementu w tablicy a w przeciwnym razie zwraca -1
	autor : Michał Bąk
************************************************/
	int szukaj(int liczba) {
		for (int i = 0; i < liczba_elementow; i++)
		{
			if (tablica[i] == liczba)
			{
				return i;
			}
		}

		return -1;
	}

	void nieparzyste() {
		int liczba = 0;
		for (int i = 0; i < liczba_elementow; i++)
		{
			if (tablica[i] % 2 == 1)
			{
				cout <<  tablica[i] << " \n";
				liczba++;
			}
		}
		cout << "Razem nieparzystych: " << liczba<<"\n";
	}

	void srednia() {
		int suma = 0;
		for (int i = 0; i < liczba_elementow; i++)
		{
			suma += tablica[i];
		}
		cout << "Średnia wszystkich elementów:  " << suma / liczba_elementow << "\n";
	}

};



int main()
{
	setlocale(LC_ALL, "Polish");

	OperacjeTablicowe tab(25);
	tab.wyswietl();
	int szukana = tab.szukaj(67);

	if (szukana != -1)
	{
		cout << "Podana liczba znajduje się pod indexem: " << szukana << "\n";
	}
	else {
		cout << "Podana liczba nie znajduje się w tablicy.\n";

	}
	tab.nieparzyste();
	tab.srednia();

}

