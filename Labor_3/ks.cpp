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
	double startKapital = 0, endKapital = 0, jahre = 0, zinsSatz = 0, zielKapital = 0;
	//variablen Wurzel nach Heron
	double n = 0, xAlt = 0;
	int iteration = 0;
	//ggT
	int ggTa = 0, ggTb = 0;                  // Eingaben
	int ggTx = 0, ggTy = 0;                  // Arbeitskopien (Subtraktionsverfahren)
	int ggTp = 0, ggTq = 0, ggTrest = 0;     // Kontrolle (Modulo)
	//Nachbarn tauschen
	const int MAX_ELEMENTE = 10;             // maximale Anzahl der Arrayelemente
	int feld[MAX_ELEMENTE];
	int anzahl = 0, tausch = 0, i = 0;

	do
	{
		std::cout << "a - Zinssatz" << std::endl;
		std::cout << "b - Wurzelberechnung nach Heron" << std::endl;
		std::cout << "c - ggT (groesster gemeinsamer Teiler)" << std::endl;
		std::cout << "d - Nachbarn tauschen" << std::endl;
		std::cout << "x - Programm beenden...." << std::endl << std::endl;
		std::cout << "Ihre Wahl: ";
		std::cin >> menu;
		if (std::cin.fail()) {
			std::cin.clear();                        // Fehlerzustand zuruecksetzen
			std::cin.ignore(10000, '\n');            // falsche Eingabe verwerfen
			std::cout << "Ungueltige Eingabe!" << std::endl;
			continue;                                // zurueck zum Menue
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
			std::cout << std::fixed << std::setprecision(2);
			while (endKapital <= zielKapital) {
				endKapital = endKapital + endKapital * zinsSatz;
				jahre = jahre + 1;
				std::cout << "Jahr " << jahre << ": " << endKapital << " Euro" << std::endl;
			}

			std::cout << "Nach " << jahre << " Jahren wurden " << endKapital << " Euro erreicht." << std::endl;
			break;
		case 'b': // Ihre Implementation von Punkt b
			//Eingabe
			std::cout << "Geben Sie die Zahl ein, aus der die Wurzel gezogen werden soll: " << std::endl;
			std::cin >> n;

			//Pruefung
			if (n < 0) {
				std::cout << "Negative Zahlen haben keine reelle Quadratwurzel!" << std::endl;
				break;
			}
			if (n == 0 || n == 1) {
				std::cout << "Wurzel von " << n << " = " << n << std::endl;
				break;
			}

			//Startwert
			xAlt = n / 2;
			iteration = 0;

			//Praezision
			std::cout << std::fixed << std::setprecision(10);

			//Iterationsprozess (Abbruch, wenn xAlt^2 relativ nah genug an n liegt)
			while (std::fabs(xAlt * xAlt - n) >= 1e-10 * n)
			{
				xAlt = (xAlt + n / xAlt) / 2;
				iteration++;
				std::cout << "Iteration " << iteration << ": " << xAlt << std::endl;
			}

			std::cout << "Wurzel von " << n << " = " << xAlt << std::endl;
			break;
		case 'c': // Ihre Implementation von Punkt c
			std::cout << "Geben Sie die erste ganze Zahl ein: " << std::endl;
			std::cin >> ggTa;
			std::cout << "Geben Sie die zweite ganze Zahl ein: " << std::endl;
			std::cin >> ggTb;

			//Pruefung
			if (ggTa <= 0 || ggTb <= 0) {
				std::cout << "Beide Zahlen muessen positiv sein!" << std::endl;
				break;
			}

			//Euklid mit Subtraktion
			ggTx = ggTa;
			ggTy = ggTb;
			while (ggTx != ggTy) {
				if (ggTx > ggTy) {
					ggTx = ggTx - ggTy;
				} else {
					ggTy = ggTy - ggTx;
				}
			}
			std::cout << "ggT(" << ggTa << ", " << ggTb << ") = " << ggTx << std::endl;

			//Kontrolle mit dem kuerzeren Verfahren (Modulo)
			ggTp = ggTa;
			ggTq = ggTb;
			while (ggTq != 0) {
				ggTrest = ggTp % ggTq;
				ggTp = ggTq;
				ggTq = ggTrest;
			}
			std::cout << "Kontrolle (Modulo): " << ggTp << std::endl;
			break;
		case 'd': // Ihre Implementation von Punkt d
			//Eingabe der Anzahl
			std::cout << "Wie viele Werte moechten Sie eingeben (1 bis " << MAX_ELEMENTE << ")? " << std::endl;
			std::cin >> anzahl;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(10000, '\n');
				std::cout << "Ungueltige Eingabe!" << std::endl;
				break;
			}

			//Pruefung
			if (anzahl < 1 || anzahl > MAX_ELEMENTE) {
				std::cout << "Die Anzahl muss zwischen 1 und " << MAX_ELEMENTE << " liegen!" << std::endl;
				break;
			}

			//Array fuellen
			for (i = 0; i < anzahl; i++) {
				std::cout << "Wert " << i + 1 << ": ";
				std::cin >> feld[i];
				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					std::cout << "Ungueltige Eingabe!" << std::endl;
					anzahl = 0;                      // Abbruch, nichts ausgeben
					break;
				}
			}
			if (anzahl == 0) {
				break;
			}

			//Ausgabe vorher
			std::cout << "vorher:  ";
			for (i = 0; i < anzahl; i++) {
				std::cout << std::setw(6) << feld[i];
			}
			std::cout << std::endl;

			//Nachbarn paarweise tauschen (bei ungerader Anzahl bleibt das letzte Element stehen)
			for (i = 0; i + 1 < anzahl; i = i + 2) {
				tausch = feld[i];
				feld[i] = feld[i + 1];
				feld[i + 1] = tausch;
			}

			//Ausgabe nachher
			std::cout << "nachher: ";
			for (i = 0; i < anzahl; i++) {
				std::cout << std::setw(6) << feld[i];
			}
			std::cout << std::endl;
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