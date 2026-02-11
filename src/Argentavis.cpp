#include "Argentavis.h"

void Argentavis::play(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randPlayStory = rand() % numStories + 0;

	int randHappiness   = 0;
	int randHydration   = 0;
	int randSatiety     = 0;
	int randWakefulness = 0;

	//Tell story about playing, +/- stats, then return to PlayArea() loop.
	if (randPlayStory == 0) {
		cout << "You craft a saddle for " << PetPtr->getPetName() << " and hop on their back. With a giddyup, " << PetPtr->getPetName() << endl;
		cout << "takes for the skies! You're filled with exhilaration as you watch your home" << endl;
		cout << "get smaller and smaller. " << PetPtr->getPetName() << " soars above the trees, and you're overcome with" << endl;
		cout << "the thrill of feeling the wind in your hair. But just as you begin to bask in" << endl;
		cout << "the sensation of flying, " << PetPtr->getPetName() << " dives unexpectedly! You holler and pull the lead" << endl;
		cout << "back to try to increase their pitch to no avail, for " << PetPtr->getPetName() << " has spotted a fish" << endl;
		cout << "in the river, and their prey-drive has gotten the best of them. They dive for the" << endl;
		cout << "water, and just as you see your life flash before your eyes, " << PetPtr->getPetName() << " pulls up and" << endl;
		cout << "glides to the nearest riverbank, clutching a fish in their talons. You hobble off," << endl;
		cout << "shaken and throughly regretting your decision to adopt a giant prehistoric bird." << endl;
		cout << "All the while, " << PetPtr->getPetName() << " enjoys scarfing down their lunch, basking in the sunlight" << endl;
		cout << "by the river. You narrow your eyes at " << PetPtr->getPetName() << ", and they let out a squawk of deep" << endl;
		cout << "satisfaction." << endl << endl;

		randHappiness   = +((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() %  5) +  5);	// 5-9
		randSatiety     = +((rand() % 10) + 10);	//10-19
		randWakefulness = -((rand() % 10) +  5);	// 5-14
	}
	else if (randPlayStory == 1) {
		cout << "Tired of you always jumping on their back to fly, " << PetPtr->getPetName() << " tries to hop onto" << endl;
		cout << "yours for a piggyback ride! You collapse under their weight, and " << PetPtr->getPetName() << "" << endl;
		cout << "lets out a squawk of laughter." << endl << endl;

		randHappiness   = +((rand() % 10) + 10);	//10-19
		randHydration   = -((rand() % 10) + 10);	//10-19
		randSatiety     = -((rand() % 10) + 10);	//10-19
		randWakefulness = -((rand() % 10) +  5);	// 5-14
	}

	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Argentavis::feed(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "" << PetPtr->getPetName() << " is famished, so against your better judgement, you hop back on their saddle" << endl;
		cout << "and take off in search of food. Despite the trauma of your first flying experience" << endl;
		cout << "with " << PetPtr->getPetName() << ", you never could quite forget the incredible sensation of flying. The" << endl;
		cout << "two of you soar over the rocky terrain and sea of coniferous trees, with two sets of" << endl;
		cout << "eyes searching for a fitting prey. You try to help, but your eyes are no match for" << endl;
		cout << "for those of this apex avian predator, but even still, " << PetPtr->getPetName() << " can sense your efforts," << endl;
		cout << "and you can feel their appreciation in the deliberate stability in their flight. Now" << endl;
		cout << "working together as team, you sense " << PetPtr->getPetName() << " has fixed their eyes upon their prey, so" << endl;
		cout << "you hold on tightly, prepared this time for the aerial acrobatics to come. " << PetPtr->getPetName() << "" << endl;
		cout << "dives, seemingly faster than the first time, but you're not frightened this time. The" << endl;
		cout << "thrill of the hunt has you as fixated on the target as intently as " << PetPtr->getPetName() << ". And just" << endl;
		cout << "as quickly as they dove, " << PetPtr->getPetName() << " pitches back up, clutching their prey in their talons." << endl;
		cout << "You let out a warrior's roar in triumph, surprising yourself -- you're not sure where" << endl;
		cout << "that came from...but it felt good! " << PetPtr->getPetName() << " perches atop a rocky bluff overlooking a" << endl;
		cout << "river to enjoy their meal while you climb down from the saddle to celebrate. " << PetPtr->getPetName() << "" << endl;
		cout << "lets out a surprisingly melodic trill and even offers you a piece of their meal. You" << endl;
		cout << "decline graciously, but the sentiment brings a warm smile out of you." << endl << endl;

		randHappiness	= +((rand() % 15) + 20);	//20-34
		randHydration	= -((rand() % 15) +  5);	// 5-19
		randSatiety		= +((rand() % 15) + 25);	//25-39
		randWakefulness = -((rand() % 15) + 10);	//10-19
	}
	else if (randStory == 1) {
		cout << "" << PetPtr->getPetName() << "'s been gone for some time now. Just as you begin to worry, you hear the deep" << endl;
		cout << "beating of their wings in the distance. You run outside to greet your feathered" << endl;
		cout << "friend, and you see they've returned clutching several large fish in their talons!" << endl;
		cout << "" << PetPtr->getPetName() << " drops them at your feet, hoping you'll cook them, which you gladly do." << endl << endl;

		randHappiness	= +((rand() % 15) + 20);	//20-34
		randHydration	= -((rand() % 15) +  5);	// 5-19
		randSatiety		= +((rand() % 15) + 25);	//25-39
		randWakefulness = -((rand() % 15) + 10);	//10-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Argentavis::drink(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "As you're taking a relaxing bath, " << PetPtr->getPetName() << ", parched, barges in and takes a big swig" << endl;
		cout << "of the bathwater, but, in their excitement, accidentally chokes and regurgitates" << endl;
		cout << "leftover fish guts all over the floor of your bathroom. The expression on " << PetPtr->getPetName() << "'s" << endl;
		cout << "face reads, \"I wish I could help you, but I don't have thumbs. Good luck!\"" << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= +((rand() % 15) + 20);	//20-34
		randSatiety		= -((rand() %  5) +  5);	// 5-9
		randWakefulness = -((rand() % 15) +  5);	// 5-19
	}
	else if (randStory == 1) {
		cout << "" << PetPtr->getPetName() << " squawks loudly to tell you to hop on their saddle. Together, you fly to one" << endl;
		cout << "of the most scenic nearby rivers, a favorite spot to watch rushing rapids and the" << endl;
		cout << "flocking salmon of Capistrano. What a great place to enjoy a refreshing drink!" << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= +((rand() % 15) + 20);	//20-34
		randSatiety		= -((rand() %  5) +  5);	// 5-9
		randWakefulness = -((rand() % 15) +  5);	// 5-19
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Argentavis::sleep(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));
	int randStory = rand() % numStories + 0;

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	if (randStory == 0) {
		cout << "After a long day, " << PetPtr->getPetName() << " is ready for bedtime. They fly up to their treetop roost," << endl;
		cout << "slide into some fuzzy slippers to keep their talons warm, don a stylish nightcap," << endl;
		cout << "fluff their feathers, and gracefully glide into bed. " << PetPtr->getPetName() << " lets out a coo of" << endl;
		cout << "satisfaction and closes their eyes." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	else if (randStory == 1) {
		cout << "You're very surprised by how strange the snoring of a giant prehistoric bird sounds." << endl << endl;

		randHappiness	= +((rand() % 10) +  5);	// 5-14
		randHydration	= -((rand() % 10) +  5);	// 5-14
		randSatiety		= -((rand() % 10) +  5);	// 5-14
		randWakefulness = +((rand() % 25) + 50);	//50-74
	}
	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}
void Argentavis::DecOfInd(Pet*& PetPtr) {
	//Called from PlayArea() loop
	srand(time(0));

	int randHappiness = 0;
	int randHydration = 0;
	int randSatiety = 0;
	int randWakefulness = 0;

	//Tell story, +/- stats, then return to PlayArea() loop.
	cout << "Tonight's the night. You and " << PetPtr->getPetName() << " don your sharpest black turtlenecks, prepared" << endl;
	cout << "to pull off one of the greatest heists in history. Stealing the Declaration of" << endl;
	cout << "Independence would be no easy feat. The National Archives Museum is crawling with" << endl;
	cout << "armed guards, retinal scanners, and card-access doors. But those are the easy parts." << endl;
	cout << "The real challenge is the grid of trip-activated lasers covering the Rotunda. How" << endl;
	cout << "the hell was anyone supposed to get past them? Sure, you could waltz through the" << endl;
	cout << "front doors, but the moment you step foot through that laser grid, you're done for." << endl;
	cout << "But that's where " << PetPtr->getPetName() << " comes into play. You hop on their saddle and fly atop the" << endl;
	cout << "roof of the Archives. Genius, an aerial rope insertion, they never could've expected" << endl;
	cout << "that! The Rotunda has several glass dome skylights along its ceiling, and using" << endl;
	cout << "the skills you learned in Professor Dan's lock-picking seminar, you're able to" << endl;
	cout << "unlock the dome nearest to the historic document. You hook up the carabiners and" << endl;
	cout << "ropes to your body harness, and " << PetPtr->getPetName() << " begins slowly lowering you through the" << endl;
	cout << "ceiling as you free rappel down the cavernous, echoing room. Wearing special" << endl;
	cout << "infrared goggles, you're able to see and avoid the lasers on the way down. The" << endl;
	cout << "sheer adrenaline is making you shake with anticipation, but just as you're ready" << endl;
	cout << "to grab the document, a rat catches " << PetPtr->getPetName() << "'s attention. They swiftly grab it with" << endl;
	cout << "their beak, happy to catch a quick snack. But in doing so, they unwittingly" << endl;
	cout << "slack your line. You freefall for what feels like an eternity, expecting to" << endl;
	cout << "slam the ground, set off every alarm in the Archives, and get caught red-handed" << endl;
	cout << "by two dozen armed guards. But miraculously, " << PetPtr->getPetName() << " catches the line and stops" << endl;
	cout << "your freefall merely inches from the ground. You both freeze for a moment in" << endl;
	cout << "disbelief. Just as you think you're out of the water, as " << PetPtr->getPetName() << " begins pulling" << endl;
	cout << "you up slowly, the acceleration, however miniscule, causes a bead of sweat to roll" << endl;
	cout << "off your nose. Knowing it would hit the floor and set off the pressure-activated" << endl;
	cout << "sensors at the base of the document's protective encasement, you manage to catch it," << endl;
	cout << "miraculously. You grab the Declaration of Independence, " << PetPtr->getPetName() << " reels you back up" << endl;
	cout << "through the glass dome, you hop on their saddle, and the two of you fly off into" << endl;
	cout << "the night sky, having narrowly escaped by the skin of your teeth." << endl << endl;

	randHappiness	= +((rand() % 10) + 20);	//20-29
	randHydration	= -((rand() % 15) +  5);	// 5-19
	randSatiety		= -((rand() % 15) +  5);	// 5-19
	randWakefulness = -((rand() % 15) +  5);	// 5-19

	updateStats(randHappiness, randHydration, randSatiety, randWakefulness);
	//Return to PlayArea() loop
}

void Argentavis::ASCIIcontent(string content) {
	if		(content == "play"    ) { ASCIIpet("ASCII Argent 01 Play"    ); }
	else if (content == "feed"    ) { ASCIIpet("ASCII Argent 02 Feed"    ); }
	else if (content == "drink"   ) { ASCIIpet("ASCII Argent 03 Drink"   ); }
	else if (content == "sleep"   ) { ASCIIpet("ASCII Argent 04 Sleep"   ); }
	else if (content == "Cage"    ) { ASCIIpet("ASCII Argent 05 Cage"    ); }
	else if (content == "portrait") { ASCIIpet("ASCII Argent 06 Portrait"); }
}