#include "Pet.h"

void Pet::savePet() {
	cout << "Saving " << petName << " to file..." << endl;
	ASCIIpet("ASCII Floppy Disk 02");
	cout << setw(30) << "...done!" << endl << endl;

	ofstream FileWrite;
	FileWrite.open(petName + ".txt");	//Open pet name file, then save the following:

	FileWrite << petType		<< endl;
	FileWrite << petName		<< endl;
	FileWrite << petRanAway     << endl;
				   /* ~~~~~ */
	FileWrite << petHappiness   << endl;
	FileWrite << petHydration   << endl;
	FileWrite << petSatiety	    << endl;
	FileWrite << petWakefulness;

	FileWrite.close();
}
void Pet::printStats() {
	cout << "Happiness:   ";
	for (int i = 10; i < petHappiness; i += 10) { cout << '*'; }
	cout << endl;

	cout << "Hydration:   ";
	for (int i = 10; i < petHydration; i += 10) { cout << '*'; }
	cout << endl;

	cout << "Satiety:     ";
	for (int i = 10; i < petSatiety; i += 10) { cout << '*'; }
	cout << endl;

	cout << "Wakefulness: ";
	for (int i = 10; i < petWakefulness; i += 10) { cout << '*'; }
	cout << endl << endl;
}
void Pet::updateStats(int randHappiness, int randHydration, int randSatiety, int randWakefulness) {
	
	//Set those new values
	petHappiness   += randHappiness;
	petHydration   += randHydration;
	petSatiety	   += randSatiety;
	petWakefulness += randWakefulness;

	//Chop anything over 100
	if (petHappiness   > 100) { petHappiness   = 100; }
	if (petHydration   > 100) { petHydration   = 100; }
	if (petSatiety     > 100) { petSatiety     = 100; }
	if (petWakefulness > 100) { petWakefulness = 100; }

	//Print adjustment values, then print asterisks
	if (randHappiness < 0)	 { cout << "     -" << setw(2) << abs(randHappiness)   << " Happiness:";   }
	else					 { cout << "     +" << setw(2) << abs(randHappiness)   << " Happiness:";   }
	cout << setw(3) << "";
	for (int i = 0; i < petHappiness; i += 10) { cout << '*'; }
	cout << endl;

	if (randHydration < 0)   { cout << "     -" << setw(2) << abs(randHydration)   << " Hydration:";   }
	else					 { cout << "     +" << setw(2) << abs(randHydration)   << " Hydration:";   }
	cout << setw(3) << "";
	for (int i = 0; i < petHydration; i += 10) { cout << '*'; }
	cout << endl;

	if (randSatiety < 0)	 { cout << "     -" << setw(2) << abs(randSatiety)     << " Satiety:";	   }
	else					 { cout << "     +" << setw(2) << abs(randSatiety)     << " Satiety:";     }
	cout << setw(5) << "";
	for (int i = 0; i < petSatiety; i += 10) { cout << '*'; }
	cout << endl;

	if (randWakefulness < 0) { cout << "     -" << setw(2) << abs(randWakefulness) << " Wakefulness:"; }
	else				     { cout << "     +" << setw(2) << abs(randWakefulness) << " Wakefulness:"; }
	cout << setw(1) << "";
	for (int i = 0; i < petWakefulness; i += 10) { cout << '*'; }
	cout << endl << endl;

	//Pet runs away if anything below 1
	if (petHappiness < 1) {
		cout << "Oh no, it seems " << petName << " got so bored that they ran away in search for a better life." << endl << endl;
		petRanAway = true;
	}
	else if (petHydration < 1) {
		cout << "Sadly, it looks like " << petName << " got so thirsty that they ran away in search for" << endl << "water. You'll never forget them." << endl << endl;
		petRanAway = true;
	}
	else if (petSatiety < 1) {
		cout << "You were having so much fun playing with " << petName << " that you completely lost track of" << endl;
		cout << "time and forgot to feed them. They got so hungry that they ran away. You don't know" << endl;
		cout << "if you'll ever see them again, but you'll miss them terribly, and you hope that" << endl;
		cout << "they're safe and happy wherever they are." << endl << endl;
		petRanAway = true;
	}
}
void Pet::ASCIIpet(string fileName) {
	ifstream fileRead(fileName + ".txt");
	string line;
	while (getline(fileRead, line)) { cout << " " << line << endl; }
	cout << endl;
}