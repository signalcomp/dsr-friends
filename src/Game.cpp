#include "Game.h"
#include "Dog.h"
#include "Monkey.h"
#include "Argentavis.h"

void ASCIIprintSlow(string fileName) {
	ifstream fileRead(fileName + ".txt");
	string line;
	while (getline(fileRead, line)) {
		cout << " ";
		for (char c : line) {
			cout << c;
			this_thread::sleep_for(chrono::milliseconds(10));
		}
		cout << endl;
	}
}

void ASCIIprintFast(string fileName) {
	ifstream fileRead(fileName + ".txt");
	string line;
	while (getline(fileRead, line)) { cout << " " << line << endl; }
}

void printTitleScreen() {
	cout << "===================================================================================================" << endl << endl;
	cout << setw(20) << "Welcome to" << endl << endl;
	ASCIIprintSlow("ASCII Titlescreen 01");
	cout << setw(70) << endl << "by Blue Hat Guy" << endl << endl;
}

void printGameMainMenu() {
	cout << "===================================================================================================" << endl << endl;
	cout << "Hi! Welcome to Saint Grey's Adoption Center!" << endl;
	cout << "What would you like to do?" << endl << endl;
	cout << "1 : I'd like to adopt a new pet!" << endl;
	cout << "2 : What pets do I already have on file?" << endl;
	cout << "0 : Exit the game" << endl << endl;
}

void printAdoptionChoicesList() {
	cout << "1 : A dog, please!" << endl;
	cout << "2 : I've always wanted a monkey to hang out with, like a younger sibling, but cooler." << endl;
	cout << "3 : An 'argentavis'? What the hell is an argentavis? You know what, I'll take it!" << endl;
	cout << "0 : Wait, never mind, I'd like to go back to the main menu." << endl << endl;
}

void printGoodbye() {
	cout << "===================================================================================================" << endl << endl;
	cout << "Hope you had fun, see you next time!" << endl << endl;
	cout << "===================================================================================================" << endl << endl;
}

void petListFileVerification() {
	//Called from main() to ensure "A List of Pets.txt" exists.
	ifstream FileRead("A List of Pets.txt");
	if (FileRead.good()) {
		//The file exists, we're Gucci.
		FileRead.close();
		return;
	}
	else {
		//File DNE, create new one.
		ofstream FileWrite("A List of Pets.txt");
		FileWrite.close();
		return;
	}
}

void printPlayAreaMenu() {
	cout << "1 : Play together" << endl;
	cout << "2 : Find something to drink" << endl;
	cout << "3 : Get some food" << endl;
	cout << "4 : Settle down for bed" << endl;
	cout << "5 : Steal the Declaration of Independence" << endl;
	cout << "0 : Quit" << endl << endl;
}

void flushBufferAndApologize() {
	cout << endl << "Sorry, please make a valid selection." << endl << endl;
	cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

string petNameInputValidationDuringAdoption() {
	string myString;
	cin.ignore();
	getline(cin, myString);

	bool goodString = false;
	while (goodString == false) {

		//bools set false unless triggered
		bool emptyString = false;
		bool tooLong = false;
		bool isStinky = false;
		bool startsOrEndsWithSpace = false;
		bool endsWithPeriod = false;
		bool foundCursedChar = false;
		bool notAlphNumOrValidChar = false;

		const string CursedCharacters = R"(\/:*?"<>|)";
		const string OnlyValidChars = R"([]`~!@#$%^&-_= +{};',.())";
		size_t size = myString.size();	//The size() return isn't actually an integer, but you can treat it as one

		//Can't be empty
		if (myString == "" || myString == "nothing" || myString == "Nothing") {
			cout << endl << "Come on, you can't name your pet nothing!" << endl;
			emptyString = true;
		}
		//Can't be too long
		else if (myString.size() > 143) {
			cout << endl << "Ain't nobody got time for that." << endl;
			tooLong = true;
		}
		//Can't be Stinky
		else if (myString == "Stinky" || myString == "stinky") {
			cout << endl << "Well that's just plain rude!" << endl;
			isStinky = true;
		}
		//Can't start or end with a space
		else if (myString[0] == ' ' || myString[size - 1] == ' ') {
			cout << "Pet names can't start or end with spaces, silly!" << endl;
			startsOrEndsWithSpace = true;
		}
		//Can't end with period
		else if (myString[size - 1] == '.') {
			cout << endl << "Oh dear, that names ends with a period, which would drive our secretary crazy!" << endl;
			endsWithPeriod = true;
		}
		else {
			for (char c : myString) {
				//Can't contain cursed characters \/:*?"<>|
				if (!(CursedCharacters.find(c) == string::npos)) {  //If you DON'T return npos, we have a problem.
					foundCursedChar = true;
					cout << endl << "Whoops, pet names can't include the following characters: " << CursedCharacters << endl;
					break;  //Yes, I tested, this breaks us out of the FOR loop as soon as cursed char is found
				}
				//Each char must be either alnum or found in OnlyValidChars
				else if (!isalnum(c) && OnlyValidChars.find(c) == string::npos) {  //If you DO return npos, we have a problem.
					notAlphNumOrValidChar = true;
					cout << endl << "Sorry for the headache, but pet names can only consist of letters, numbers, or the following" << endl;
					cout << "characters: " << OnlyValidChars << endl << "Phew, try saying that five times fast!" << endl << endl;
					break;
				}
			}
		}

		//If we found any issues above...
		if (emptyString || tooLong || isStinky || startsOrEndsWithSpace || endsWithPeriod || foundCursedChar || notAlphNumOrValidChar) {
			cout << "I hate to break your heart, but " << myString << " is not an acceptable name, sorry!" << endl;
			cout << "Let's try a different name. What would you like to name your pet?" << endl << endl;
			getline(cin, myString);
		}
		//Otherwise, if all's gravy
		else {
			goodString = true;
		}
	}

	return myString;
}

void PlayArea(Pet*& PetPtr) {
	//Called from LoadExistingPet()
	cout << "===================================================================================================" << endl << endl;
	PetPtr->ASCIIcontent("portrait");
	cout << "Let's play!" << endl << endl;
	PetPtr->printStats();
	int userChoice = -1;
	while (PetPtr->getPetRanAway() == false && userChoice != 0) {
		cout << "What would you like to do?" << endl << endl;
		printPlayAreaMenu();
		cin >> userChoice;
		cout << endl;
		while (cin.fail() || cin.peek() != '\n' || (userChoice < 0) || (userChoice > 5)) {
			flushBufferAndApologize();
			printPlayAreaMenu();
			cin >> userChoice;
		}

		if (userChoice == 1) { PetPtr->play(PetPtr); }
		else if (userChoice == 2) { PetPtr->drink(PetPtr); }
		else if (userChoice == 3) { PetPtr->feed(PetPtr); }
		else if (userChoice == 4) { PetPtr->sleep(PetPtr); }
		else if (userChoice == 5) { PetPtr->DecOfInd(PetPtr); }

		if (PetPtr->getPetWakefulness() < 1) {
			cout << "Aww, it seems " << PetPtr->getPetName() << " got so tuckered out that they fell asleep! You'll have to come" << endl;
			cout << "back another time after they've gotten some much needed beauty rest." << endl << endl;
			PetPtr->setPetWakefulness(100);
			break;
		}
	}

	//Save, destroy pointer
	PetPtr->savePet();
	delete PetPtr;
	//Return to LoadExistingPet(), which immediately terminates and returns to GameMainMenu()
}

void AdoptNewPet() {
	//Called here from GameMainMenu()
	cout << "===================================================================================================" << endl << endl;
	cout << "How exciting, a new pet!" << endl << endl;
	ASCIIprintFast("ASCII Stork 02");

	int finishedPetAdoption = 0;
	Pet* PetPointer = nullptr;

	while (finishedPetAdoption == 0) {
		cout << "Alrighty, what kind of pet would you like to adopt? You can" << endl;
		cout << "choose between a dog, a monkey, or an argentavis." << endl << endl;
		printAdoptionChoicesList();
		int userChoice;
		cin >> userChoice;
		while (cin.fail() || cin.peek() != '\n' || !(userChoice == 1 || userChoice == 2 || userChoice == 3 || userChoice == 0)) {
			cout << endl << "Sorry, please make a valid selection. What kind of pet would you like to adopt?" << endl << endl;
			printAdoptionChoicesList();
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> userChoice;
		}

		if (userChoice == 1) {
			PetPointer = new Dog;
			cout << endl << "Dogs are so friendly, what a great choice! What would you like to name your new dog?" << endl << endl;
		}
		else if (userChoice == 2) {
			PetPointer = new Monkey;
			cout << endl << "Hahaha, you're crazy! But so are monkeys, so you'll make a great team! So what" << endl;
			cout << "are you thinking about naming your new 'younger sibling'?" << endl << endl;
		}
		else if (userChoice == 3) {
			PetPointer = new Argentavis;
			cout << endl << "Argentavis is an extinct genus of a large predatory bird that lived during the" << endl;
			cout << "late-Miocene to the Pleistocene epochs. It boasted an impressive wingspan of" << endl;
			cout << "roughly 6 meters, making it one of the largest flying birds in Earth's history." << endl;
			cout << "Our cutting-edge scientists extracted dinosaur DNA from ancient mosquitoes" << endl;
			cout << "trapped in amber. By filling gaps in the DNA with that of a frog, we've brought" << endl;
			cout << "these majestic creatures back to life! And you're in luck, because there's one" << endl;
			cout << "fresh out of our incubation chamber just now! So tell me, what's a fitting name" << endl;
			cout << "for your new avian companion?" << endl << endl;
		}
		else {
			//Return to GameMainMenu()
			cout << endl << "Sure, let's go back!" << endl << endl;
			return;
		}

		//Call input validation function (no cursed characters, etc.), which will prompt for pet name until valid, then return that string
		string userPetName = petNameInputValidationDuringAdoption();

		//userPetName valid for Windows, but let's check if name is already in use
		ifstream fileRead(userPetName + ".txt");
		if (fileRead.good()) {
			cout << endl;
			cout << "Oh, hang on, looks like you already have another pet named " << userPetName << ". You'll have to" << endl;
			cout << "pick a different name, or else they'll get confused when you call them! Here, let's" << endl;
			cout << "just start from the top." << endl << endl;
			continue;
		}

		//Name is not in use, so we may proceed
		PetPointer->setPetName(userPetName);
		cout << endl << userPetName << ", what a fantastic name for " << PetPointer->getPetTypeWithArticle() << "! One last check to make sure all the adoption" << endl;
		cout << "paperwork is in order! To verify, you want to adopt " << PetPointer->getPetTypeWithArticle() << " named " << PetPointer->getPetName() << ", right?" << endl << endl;

		cout << "1 : You bet, that's perfect!" << endl;
		cout << "0 : Hmm, I think I'd actually like to change something..." << endl << endl;

		cin >> finishedPetAdoption;
		while (cin.fail() || cin.peek() != '\n' || !(finishedPetAdoption == 1 || finishedPetAdoption == 0)) {
			cout << endl << "Sorry, please make a valid selection." << endl;
			cout << "To verify, you want to adopt " << PetPointer->getPetTypeWithArticle() << " named " << PetPointer->getPetName() << ", right?" << endl << endl;
			cout << "1 : You bet, that's perfect!" << endl;
			cout << "0 : Hmm, I think I'd actually like to change something..." << endl << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');	//This clears the iostream buffer entirely
			cin >> finishedPetAdoption;
		}

		if (finishedPetAdoption == 0) {
			delete PetPointer;
			PetPointer = nullptr;
			cout << endl << "No problem! Let's start from the top!" << endl;
		}
	}

	cout << endl << "Wonderful! I can already tell that you and " << PetPointer->getPetName() << " are going to be best friends!" << endl;
	cout << "You'll be able to find your new " << PetPointer->getPetType() << "'s file from the main menu. Have fun!" << endl << endl;

	//Create pet's unique savefile, append name to "A List of Pets.txt", then destroy pointer
	PetPointer->savePet();
	ofstream FileWrite("A List of Pets.txt", ios::app);
	FileWrite << PetPointer->getPetName() << endl;
	FileWrite.close();
	delete PetPointer;

	//Return to GameMainMenu()
}

void LoadExistingPet() {
	//Called from GameMainMenu()
	cout << "===================================================================================================" << endl << endl;

	//Print "A List of Pets.txt", build vector of names, close file,then proceed according to petCount
	cout << "Here are all the pets you've adopted!" << endl << endl;
	ifstream fileRead("A List of Pets.txt", ios::in);		//"ios::in" is default behavior anyway, but writing it adds clarity of intention
	string txtLine;
	int petCount = 0;
	vector<string> namesListVect(petCount);
	while (getline(fileRead, txtLine)) {
		namesListVect.push_back(txtLine);
		petCount++;
		cout << petCount << " : " << txtLine << endl;
	}
	fileRead.close();
	if (petCount == 0) {
		cout << "..." << endl << endl << "Hmm, looks like you haven't adopted any pets yet. Go ask our receptionist\nabout adopting your first pet!" << endl << endl;
		return; //To GameMainMenu()
	}
	else if (petCount > 0) {
		cout << endl << "That's all of them! Which one would you like to play with?" << endl << endl;
	}

	//Accept a user input to select which number from the numbered list of names they want to load
	int userChoice;
	cin >> userChoice;
	while (cin.fail() || cin.peek() != '\n' || (userChoice < 1) || (userChoice > petCount)) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << endl << "Sorry, please make a valid selection. Which one would you like to play with?" << endl << endl;
		for (int i = 0; i < petCount; i++) {
			cout << (i + 1) << " : " << namesListVect.at(i) << endl;
		}
		cout << endl;
		cin >> userChoice;
	}

	//Search vector for chosen name, open file with that name, read line 1 (petType)
	string petTxtFileName = namesListVect.at(userChoice - 1);	//Returns "AAA"
	fileRead.open(petTxtFileName + ".txt");
	string petClass;
	getline(fileRead, petClass);								//Read line 1: petType

	//Point PetPtr at new object and set petName
	Pet* PetPtr = nullptr;
	if (petClass == "dog") { PetPtr = new Dog; }
	else if (petClass == "monkey") { PetPtr = new Monkey; }
	else if (petClass == "argentavis") { PetPtr = new Argentavis; }
	PetPtr->setPetName(petTxtFileName);

	//Skip line 2 (name) then read line 3 (ranAway). If true, big sad, return to GameMainMenu().  Else...
	string junkSkip;
	getline(fileRead, junkSkip);												//Skip line 2: petName
	bool ranAwayStatus;
	fileRead >> ranAwayStatus;													//Read line 3: petRanAway
	if (ranAwayStatus == true) {
		cout << endl << "Oh no, I'm terribly sorry, but it seems " << petTxtFileName << " has ran away. You must be" << endl;
		cout << "devastated. Can I offer you an egg in these trying times?" << endl << endl;
		fileRead.close();
		return; //To GameMainMenu()
	}

	cout << endl << "Give me a moment to pull up your " << petClass << "'s file. Let's see here...ah, here they" << endl;
	cout << "are! " << petTxtFileName << ", what a cutie! Alrighty, you two have fun!" << endl << endl;

	//...else proceeed reading other variables to "build" *PetPtr.
	int happiness = -1;
	int hydration = -1;
	int satiety = -1;
	int wakefulness = -1;

	fileRead >> happiness;		//Read lines 4, 5, 6, 7
	fileRead >> hydration;
	fileRead >> satiety;
	fileRead >> wakefulness;

	fileRead.close();

	PetPtr->setPetHappiness(happiness);
	PetPtr->setPetHydration(hydration);
	PetPtr->setPetSatiety(satiety);
	PetPtr->setPetWakefulness(wakefulness);

	//Display to player current stats (decided agaist it)
	/*
	cout << "Happiness: " << PetPtr->getPetHappiness() << endl;
	cout << "Hydration: " << PetPtr->getPetHydration() << endl;
	cout << "Satiety: " << PetPtr->getPetSatiety() << endl;
	cout << "Wakefulness: " << PetPtr->getPetWakefulness() << endl; */

	PlayArea(PetPtr);	//PlayArea() will return here once terminated, and this will return to GameMainMenu()
}

void GameMainMenu() {
	printTitleScreen();
	petListFileVerification();
	bool userWantsToPlay = true;
	while (userWantsToPlay) {
		//printTitleScreen();
		printGameMainMenu();

		int userChoice;
		cin >> userChoice;
		while (cin.fail() || cin.peek() != '\n' || !(userChoice == 1 || userChoice == 2 || userChoice == 0)) {	//!(cin >> userChoice) is same as cin.fail()
			/* If failure (ex: user enters char), cin fails, so we clear error state and flush buffer. Cin can't accept anything
			   until then, which is why infinite loop (the cin 4 lines below gets skipped). */
			cout << endl << "Sorry, please make a valid selection." << endl << endl;
			printGameMainMenu();
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> userChoice;
		}
		cout << endl;

		if (userChoice == 1) {
			AdoptNewPet();
		}
		else if (userChoice == 2) {
			LoadExistingPet();
		}
		else if (userChoice == 0) {
			userWantsToPlay = false;
		}
		else {
			cout << "Ya got me!" << endl;
			userWantsToPlay = false;
		}
	}

	printGoodbye();
}
