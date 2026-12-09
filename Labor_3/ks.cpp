#include <iostream>
#include <cmath>
#include <iomanip>


int main()
{
	//Variablendefinitonen
	char menu = 'x';
	bool programmende = false;
	// hier alle weiteren Variablen einfuegen
    //Variablen Zinssatz
    double startKapital = 0, endKapital = 0, jahre = 0, zinsSatz = 0, zielKapital;

	do
	{
		std::cout << "a - Zinssatz" << std::endl;
		std::cout << "b - Wurzelberechnung nach Heron" << std::endl;
		std::cout << "c - ggT (groesster gemeinsamer Teiler)" << std::endl;
		std::cout << "d - Nachbarn tauschen" << std::endl;
		std::cout << "x - Programm beenden...." << std::endl << std::endl;
		std::cout << "Ihre Wahl: ";
		std::cin >> menu;
		if 
			(std::cin.fail()) {
        	std::cin.clear();                        // Fehlerzustand zuruecksetzen
            std::cin.ignore(10000, '\n');            // falsche Eingabe verwerfen
            std::cout << "Ungueltige Eingabe!" << std::endl;
            break;                                   // zurueck zum Menue
            }

		switch (menu)
		{
		case 'a': // Ihre Implementation von Punkt a
            //Eingabe
            std::cout << "Geben Sie ihr Startkapital in Euro ein: " << std::endl;
            std::cin >> startKapital;
			std::cout << "Geben Sie einen Zinssatz als Dezimnalzahl an (4% = 0.04): " << std::endl;
			std::cin >> zinsSatz;

			//Pruefung
			if (startKapital <= 0 || zinsSatz <= 0) {
				std::cout << "Kapital und Zinssatz muessen positiv sein!" << std::endl;	
				break;
			}

			endKapital = startKapital;
    		zielKapital = 2 * startKapital;
    		jahre = 0;
			
			//Berechnung
			while (endKapital <= zielKapital) {
				endKapital = endKapital + endKapital * zinsSatz;
				jahre = jahre + 1;
				std::cout << "Jahr " << jahre << ": " << endKapital << " Euro" << std::endl;
			}

			std::cout << "Nach " << jahre << " Jahren wurden " << endKapital << " Euro erreicht." << std::endl;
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
		default: std::cout << "Der eingegebene Wert " << menu
			<< " ist nicht gueltig!" << std::endl;
			break;
		}// Ende switch
	} while (programmende == false);
	return 0;
}