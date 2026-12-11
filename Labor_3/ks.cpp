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
	double n = 0, xAlt = 0, xNeu = 0, epsilon = 0, differenz = 0;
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
			std::cout << std::fixed << std::setprecision(2); //Ausgabe in Festkommaschreibweise mit 2 Nachkommastellen (gerundet)
			while (endKapital < zielKapital) {
				endKapital = endKapital + endKapital * zinsSatz;
				jahre = jahre + 1;
				std::cout << "Jahr " << jahre << ": " << endKapital << " Euro" << std::endl;
			}

			std::cout << "Nach " << jahre << " Jahr/en wurden " << endKapital << " Euro erreicht." << std::endl;
			break;
		case 'b': // Ihre Implementation von Punkt b
			//Eingabe
			std::cout << "Geben Sie den Radikanden ein (Zahl, aus der die Wurzel gezogen wird): " << std::endl;
			std::cin >> n;

			//Pruefung Radikand
			if (n < 0) {
				std::cout << "Negative Zahlen haben keine reelle Quadratwurzel!" << std::endl;
				break;
			}
			if (n == 0) {
				std::cout << "Wurzel von " << n << " = " << n << std::endl;
				break;
			}

			std::cout << "Geben Sie die Genauigkeit Epsilon ein (z.B. 0.000001): " << std::endl;
			std::cin >> epsilon;

			//Pruefung Epsilon
			if (epsilon <= 0) {
				std::cout << "Epsilon muss groesser als 0 sein!" << std::endl;
				break;
			}

			//Startwert
			xAlt = n / 2;
			iteration = 0;

			//Praezision
			std::cout << std::fixed << std::setprecision(10);
			std::cout << "Start:       " << xAlt << std::endl;

			//Iterationsprozess (Abbruch, wenn |xNeu - xAlt| < epsilon)
			do
			{
				xNeu = (xAlt + n / xAlt) / 2;
				iteration++;
				differenz = std::fabs(xNeu - xAlt);
				std::cout << "Iteration " << iteration << ": " << xNeu
					<< "   (Differenz: " << differenz << ")" << std::endl;
				xAlt = xNeu;
			} while (differenz >= epsilon);

			//Ausgabe mit Kontrolle
			std::cout << "Wurzel von " << n << " nach Heron = " << xNeu << std::endl;
			std::cout << "Kontrolle sqrt(" << n << ")       = " << std::sqrt(n) << std::endl;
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
					anzahl = 0;                      // Fehler merken: break beendet nur die for Schleife
					break;							 // Schleife verlassen
				}
			}
			if (anzahl == 0) {						// Fehler beim einlesen aufgetreten? Dann nicht mit halb gefuelltem Array weiteremachen
				break;
			}

			//Ausgabe vorher
			std::cout << "vorher:  ";
			for (i = 0; i < anzahl; i++) {
				std::cout << std::setw(6) << feld[i]; //Jede Zahl rechtsbuendig in einem Feld von 6 Zeichen ausgeben (damit die Werte in Spalten stehen)
			}
			std::cout << std::endl;

			//Nachbarn paarweise tauschen (bei ungerader Anzahl bleibt das letzte Element stehen)
			for (i = 0; i + 1 < anzahl; i = i + 2) {
				tausch = feld[i]; 				// linkes Element in der Hilfsvariable sichern
				feld[i] = feld[i + 1];			// rechtes Element an die linke Stelle kopieren
				feld[i + 1] = tausch;			// gesichertes linkes Element an die rechte Stelle schreiben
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