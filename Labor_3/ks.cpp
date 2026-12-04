#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	//Variablendefinitonen
	char menu = 'x';
	bool programmende = false;
	// hier alle weiteren Variablen einf¸gen

	do
	{
		cout << "a - Zinssatz" << endl;
		cout << "b - Wurzelberechnung nach Heron" << endl;
		cout << "c - ggT (groesster gemeinsamer Teiler)" << endl;
		cout << "d - Nachbarn tauschen" << endl;
		cout << "x - Programm beenden...." << endl << endl;
		cout << "Ihre Wahl: ";
		cin >> menu;

		switch (menu)
		{
		case 'a': // Ihre Implementation von Punkt a
			break;
		case 'b': // Ihre Implementation von Punkt b
			break;
		case 'c': // Ihre Implementation von Punkt c
			break;
		case 'd': // Ihre Implementation von Punkt d
			break;
		case 'x': // Programmende
			programmende = true;
			break;
		default: cout << "Der eingegebene Wert " << menu
			<< " ist nicht gueltig!" << endl;
			break;
		}// Ende switch
	} while (programmende == false);
	return 0;
}