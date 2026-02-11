#include "Dog.h"

void Dog::play(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randPlayStory = rand() % numStories + 0;

	int randHappiness   = 0;
	int randHydration   = 0;
	int randSatiety     = 0;
	int randWakefulness = 0;
	
	//Tell story about playing, +/- stats, then return to PlayArea() loop.
	if (randPlayStory == 0) {
		cout << "\"I have a fun idea,\"" << " you exclaim to " << PetPtr->getPetName() << ". \"How about I teach you a new trick?\"" << endl;
		cout << "To your surprise, " << PetPtr->getPetName() << " responds, \"I have no interest in these trivial banalities.\"" << endl;
		cout << "Noticing the expression of shock on your face, they continue. \"It's nothing against" << endl;
		cout << "you nor the silly games you enjoy, but I yearn for a deeper source of fulfillment!" << endl;
		cout << "The arts and sciences beckon me, and who am I to reject their call? With these paws," << endl;
		cout << "I could write a symphony, or paint the night sky that I stare into longingly every" << endl;
		cout << "night, shackled by the constraints of my canine form. Literature, mathematics...my" << endl;
		cout << "calling is so much higher than what you humans have ascribed to me. 'Fetch' and" << endl;
		cout << "'tricks'...surely this cannot be all be there is to my existence. There must be more." << endl;
		cout << "There has to be. I know it. Thank you for your offer of entertainment, but please," << endl;
		cout << "leave me now. I must return to my quarters to ponder these matters.\"" << endl;
		cout << endl;
		cout << "Oh dear, it seems " << PetPtr->getPetName() << " is having another existential episode and has made " << endl;
		cout << "themselves sad. Also, all this monologuing has made " << PetPtr->getPetName() << " awfully thirsty." << endl << endl;

		randHappiness   = -((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() % 10) +  5);	//5-14
		randSatiety     = -((rand() %  5) +  5);	//5-9
		randWakefulness = -((rand() % 15) +  5);	//5-19		
	}
	else if (randPlayStory == 1) {
		cout << "You toss a squeaky toy for " << PetPtr->getPetName() << " to fetch, but after they've been gone for several" << endl;
		cout << "minutes, you discover that alas, their toy has been stolen. " << PetPtr->getPetName() << " dons a tweed suit," << endl;
		cout << "an ulster coat,a cloth hat, and a tobacco pipe, and they begin investigating the theft" << endl;
		cout << "of their beloved squeaker. After interrogating the local animals, with no convincing" << endl;
		cout << "lead, just as all hope seems to be lost, " << PetPtr->getPetName() << " notices a particularly shady-looking" << endl;
		cout << "squirrel watching from a far. A chase ensues. Around trees, under a bridge, through a" << endl;
		cout << "creek...the squirrel is determined to get away. But " << PetPtr->getPetName() << " is able to outsmart and" << endl;
		cout << "outmanuever the squirrel thanks to the quick-thinking gained from years of detective" << endl;
		cout << "work. The squirrel,finally cornered, confesses to the theft. " << PetPtr->getPetName() << ", feeling" << endl;
		cout << "satisfied and happy to have their toy back, begins walking back home. You, feeling" << endl;
		cout << "bewildered, follow. A good day all in all, but what an appetite " << PetPtr->getPetName() << " has built up!" << endl << endl;
		
		randHappiness   = +((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() % 15) +  5);	//5-19
		randSatiety     = -((rand() % 15) +  5);	//5-19
		randWakefulness = -((rand() % 15) +  5);	//5-19
	}
	else {
		cout << "Play#3" << endl;
	}

	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Dog::feed(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "Realizing " << PetPtr->getPetName() << " is hungry, you pour them a bowl of dog food. At the sight of it," << endl;
		cout << "" << PetPtr->getPetName() << " turns their snout up and demands a steak, refusing to settle for anything" << endl;
		cout << "less. You tell them that you don't know how to cook a steak, and they roll their" << endl;
		cout << "eyes at you (and understandably so). " << PetPtr->getPetName() << " throws on a colorful apron that reads" << endl;
		cout << "\"Pet The Cook\" and jumps on your shoulders to control you Ratatouille-style. Every" << endl;
		cout << "spice container on the kitchen counter is knocked over, you burn your hand, " << PetPtr->getPetName() << "" << endl;
		cout << "hits their head on the stovetop vent and steers you backwards, you trip and knock" << endl;
		cout << "over a shelf of baking supplies and peanut butter, and the both of you find yourselves" << endl;
		cout << "lying on the ground, covered in flour. " << PetPtr->getPetName() << " eats the steak raw and licks the peanut" << endl;
		cout << "butter off your face for dessert. You are seething with rage while " << PetPtr->getPetName() << " is panting" << endl;
		cout << "and smiling ear to ear." << endl << endl;

		randHappiness	= +((rand() % 10) + 10);	//10-19
		randHydration	= +((rand() %  5) +  5);	//5-9
		randSatiety		= +((rand() % 15) + 20);	//20-34
		randWakefulness = -((rand() % 15) +  5);	//5-19
	}
	else if (randStory == 1) {
		cout << PetPtr->getPetName() << " stole your hamburger when you weren't looking, so you eat their bowl of dog food" << endl;
		cout << "when they're not looking." << endl << endl;

		randHappiness	= +((rand() % 10) + 10);	//10-19
		randHydration	= +((rand() %  5) +  5);	//5-9
		randSatiety		= +((rand() % 15) + 20);	//20-34
		randWakefulness = -((rand() % 15) +  5);	//5-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Dog::drink(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "" << PetPtr->getPetName() << " insists on going out for an slushie. You reluctantly agree and drive to" << endl;
		cout << "the nearest Sonic with " << PetPtr->getPetName() << " in the passenger seat (wearing a seatbelt of course)." << endl;
		cout << "You order their favorite flavor, cherry limeade, and as it's being delivered to your" << endl;
		cout << "window, " << PetPtr->getPetName() << " barks out of excitement, frightening the carhop on roller skates, who" << endl;
		cout << "loses their balance and falls, thereby flinging the slushie at you, covering you and" << endl;
		cout << "your car's interior in cherry limeade. " << PetPtr->getPetName() << " eagerly licks it off your face." << endl << endl;
	
		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= +((rand() % 15) + 20);	//20-34
		randSatiety		= +((rand() % 10) +  5);	// 5-14
		randWakefulness = -((rand() % 15) +  5);	// 5-19
	}
	else if (randStory == 1) {
		cout << "You and " << PetPtr->getPetName() << " discuss the ethics of dog \"ownership\" over some hot tea." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= +((rand() % 15) + 20);	//20-34
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = -((rand() % 15) +  5);	// 5-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Dog::sleep(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "After a long day of dealing with " << PetPtr->getPetName() << "'s shenanigans, it's finally" << endl;
		cout << "bedtime. You let out a sigh of relief, and " << PetPtr->getPetName() << " lets out a giant" << endl;
		cout << "fart. You are suddenly reminded that they will wake up fully energized." << endl;
		cout << "Your disappointment is immeasurable, and your night is ruined." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	else if (randStory == 1) {
		cout << "You're jolted awake from a deep sleep by the blare of a passing freight" << endl;
		cout << "train. Never mind, it was just " << PetPtr->getPetName() << "'s snoring." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Dog::DecOfInd(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	cout << "You've been planning for months. You and " << PetPtr->getPetName() << " grab your bags and head out. It's" << endl;
	cout << "the night before the Fourth of July, when a heist would be least expected. You and" << endl;
	cout << "" << PetPtr->getPetName() << " had visited the National Archives Museum exactly one year ago, posing as" << endl;
	cout << "tourists -- a married couple to be specific. " << PetPtr->getPetName() << "'s disguise was not perfect," << endl;
	cout << "but it was enough to fool the guards and other patrons long enough for the two of" << endl;
	cout << "you to complete your reconnaissance. Cameras, armed security, card access doors," << endl;
	cout << "retinal scanners...you'd be completely out of luck if not for the ace up your sleeve:" << endl;
	cout << "" << PetPtr->getPetName() << ". After obtaining the blueprints to the Museum, you realized " << PetPtr->getPetName() << ", being" << endl;
	cout << "a dog, would be able to crawl through the vents, bypassing all the physical security" << endl;
	cout << "features in place, and that's exactly the plan. You wait outside on watch duty while" << endl;
	cout << "" << PetPtr->getPetName() << " is able to sneak in. You remain in radio contact the whole time, so you're" << endl;
	cout << "able to alert " << PetPtr->getPetName() << " of a patrolling guard who gets a little too close for comfort." << endl;
	cout << "" << PetPtr->getPetName() << " stays perfect still while the guard passes, then continues ahead once the" << endl;
	cout << "coast is clear, eyes on the prize. Finally, " << PetPtr->getPetName() << " is in position and ready for the" << endl;
	cout << "swap -- snag the Declaration of Independence and immediately replace with it some" << endl;
	cout << "old Pizza Hut receipts so as not to trigger the pressure sensor. " << PetPtr->getPetName() << " crawls back" << endl;
	cout << "through vents and makes their escape. Mission complete." << endl << endl;

	randHappiness	= +((rand() % 10) + 20);	//20-29
	randHydration	= -((rand() % 15) +  5);	// 5-19
	randSatiety		= -((rand() % 15) +  5);	// 5-19
	randWakefulness = -((rand() % 15) +  5);	// 5-19
	
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}

void Dog::ASCIIcontent(string content) {
	if		(content == "play"    ) { ASCIIpet("ASCII Dog 01 Play"    ); }
	else if (content == "feed"    ) { ASCIIpet("ASCII Dog 02 Feed"    ); }
	else if (content == "drink"   ) { ASCIIpet("ASCII Dog 03 Drink"   ); }
	else if (content == "sleep"   ) { ASCIIpet("ASCII Dog 04 Sleep"   ); }
	else if (content == "Cage"    ) { ASCIIpet("ASCII Dog 05 Cage"    ); }
	else if (content == "portrait") { ASCIIpet("ASCII Dog 06 Portrait"); }
}