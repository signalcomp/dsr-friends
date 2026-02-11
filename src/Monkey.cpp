#include "Monkey.h"

void Monkey::play(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randPlayStory = rand() % numStories + 0;

	int randHappiness   = 0;
	int randHydration   = 0;
	int randSatiety	    = 0;
	int randWakefulness = 0;

	//Tell story about playing, +/- stats, then return to PlayArea() loop.
	if (randPlayStory == 0) {
		cout << "It's high noon in the wild, wild far East, and a standoff ensues between you and" << endl;
		cout << PetPtr->getPetName() << ". Critters of all shapes and sizes look upon you in both fear and amazement" << endl;
		cout << "as you lock eyes with one another, waiting to see who will draw first. " << PetPtr->getPetName() << endl;
		cout << "makes the first move. They draw their banana from its holster and fire from the" << endl;
		cout << "hip. You react and roll out of the way, narrowly missing their shot. As you run" << endl;
		cout << "for the nearest tree for cover, you notice things have gotten quiet...too quiet." << endl;
		cout << "You climb the tree for a better vantage point, hoping that " << PetPtr->getPetName() << " hasn't seen" << endl;
		cout << "you. The suspense is palpable, and as you survey the jungle floor and the towering" << endl;
		cout << "trees in search of your simian opponent, you suddenly feel the unmistakable waxiness" << endl;
		cout << "of " << PetPtr->getPetName() << "'s fruity blaster against the small of your back. " << PetPtr->getPetName() << " got the drop on" << endl;
		cout << "you. You've been had, and the jig is up. You lay down your arms and surrender." << endl;
		cout << PetPtr->getPetName() << " eats both bananas, and you both laugh until your stomachs hurt." << endl << endl;

		
		randHappiness   = +((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() % 10) +  5);	//5-14
		randSatiety     = +((rand() % 15) +  5);	//5-19
		randWakefulness = -((rand() % 15) +  5);	//5-19
	}
	else if (randPlayStory == 1) {
		cout << "You're shocked to discover how much better than you " << PetPtr->getPetName() << " is at climbing" << endl;
		cout << "monkey bars! Well, not that shocked." << endl << endl;

		randHappiness   = +((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() % 10) +  5);	//5-14
		randSatiety     = -((rand() % 15) +  5);	//5-19
		randWakefulness = -((rand() % 15) +  5);	//5-19
	}

	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Monkey::feed(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "You make " << PetPtr->getPetName() << " some macaroni and cheese, but they tell you it has too much" << endl;
		cout << "cheese. So you make it again with less cheese, but then they tell you that it has" << endl;
		cout << "too much macaroni. So you make it again with both less macaroni and less cheese," << endl;
		cout << "but then they tell you that they actually don't even like macaroni and cheese at" << endl;
		cout << "all. Seeing red and absolutely fuming, you chase " << PetPtr->getPetName() << " around in circles with" << endl;
		cout << "murderous intent. After several laps, you both collapse on the floor from exhaustion." << endl;
		cout << "But, at least " << PetPtr->getPetName() << " thought it was funny." << endl << endl;

		randHappiness	= +((rand() % 10) + 5);	//5-14
		randHydration	= -((rand() % 10) + 5);	//5-14
		randSatiety		= -((rand() % 10) + 5);	//5-14
		randWakefulness = -((rand() % 15) + 5);	//5-19
	}
	else if (randStory == 1) {
		cout << "Lounging in your hammocks while wearing your most stylish sunglasses, you and" << endl;
		cout << "" << PetPtr->getPetName() << " enjoy a hand of bananas together." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 15) +  5);	// 5-19
		randSatiety		= +((rand() % 15) + 20);	//20-34
		randWakefulness = -((rand() % 15) +  5);	// 5-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Monkey::drink(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "It doesn't take long to find coconuts in the jungle! You and " << PetPtr->getPetName() << " grab as many" << endl;
		cout << "as you can carry, go back to your favorite hangout spot overlooking the waterfall," << endl;
		cout << "crack them open, sit back, relax, and drink to friendship. But you're careful not" << endl;
		cout << "to drink too much coconut water of course -- it won't give you dysentery, but it" << endl;
		cout << "will give you diarrhea. Cheers!" << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	//5-14
		randHydration	= +((rand() % 25) + 20);	//20-44
		randSatiety		= -((rand() % 10) + 10);	//10-19
		randWakefulness = -((rand() % 10) + 10);	//10-19
	}
	else if (randStory == 1) {
		cout << "While swimming in a river, you and " << PetPtr->getPetName() << " drink plenty of the cold, crystal" << endl;
		cout << "clear water. Refreshing!" << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	//5-14
		randHydration	= +((rand() % 25) + 20);	//20-44
		randSatiety		= -((rand() % 10) + 10);	//10-19
		randWakefulness = -((rand() % 10) + 10);	//10-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Monkey::sleep(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "Having lost track of time, you and " << PetPtr->getPetName() << " decide to lay down some banana leaves" << endl;
		cout << "and sleep here and now -- to avoid walking home through the jungle at night. You" << endl;
		cout << "look around and admire the slivers of moonlight sneaking through the tree canopy" << endl;
		cout << "and dappling the jungle floor. Life is good." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	else if (randStory == 1) {
		cout << "Finally, some shut-eye. Luckily, " << PetPtr->getPetName() << " doesn't snore like a fog horn, unlike" << endl;
		cout << "some other pets..." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Monkey::DecOfInd(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	cout << "You knew this would be no easy task. The security at the National Archives" << endl;
	cout << "Museum proved to be nearly impenetrable. Nearly. But thanks to " << PetPtr->getPetName() << "'s" << endl;
	cout << "acrobatic expertise, the two of you were able to formulate a plan. It's the" << endl;
	cout << "night before Christmas, and not a creature was stirring. The dead silence" << endl;
	cout << "would make it difficult to sneak past the guards, but thankfully, using the" << endl;
	cout << "buffer overflow attack Professor Dan taught you in class, you're able to" << endl;
	cout << "hack into the Archives' security system and control the intercom, through" << endl;
	cout << "which you blast Mariah Carey's \"All I Want for Christmas Is You\" on repeat." << endl;
	cout << "While the guards are frantically trying to put an end to the cacophony," << endl;
	cout << "" << PetPtr->getPetName() << " is able to swing from the several wall-mounted flag poles, like" << endl;
	cout << "monkey bars, to evade the lasers on the ground which a human would never" << endl;
	cout << "be able to get past. They roll up the historic document and climb out of" << endl;
	cout << "the Archives, and the two of you disappear into the night, proudly in" << endl;
	cout << "possession of the Declaration of Independence, a symbol of liberty that" << endl;
	cout << "has, itself, just been liberated." << endl << endl;

	randHappiness	= +((rand() % 10) + 20);	//20-29
	randHydration	= -((rand() % 15) +  5);	// 5-19
	randSatiety		= -((rand() % 15) +  5);	// 5-19
	randWakefulness = -((rand() % 15) +  5);	// 5-19

	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}

void Monkey::ASCIIcontent(string content) {
	if		(content == "play"    ) { ASCIIpet("ASCII Monkey 01 Play"    ); }
	else if (content == "feed"    ) { ASCIIpet("ASCII Monkey 02 Feed"    ); }
	else if (content == "drink"   ) { ASCIIpet("ASCII Monkey 03 Drink"   ); }
	else if (content == "sleep"   ) { ASCIIpet("ASCII Monkey 04 Sleep"   ); }
	else if (content == "Cage"    ) { ASCIIpet("ASCII Monkey 05 Cage"    ); }
	else if (content == "portrait") { ASCIIpet("ASCII Monkey 06 Portrait"); }
}