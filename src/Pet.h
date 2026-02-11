#pragma once

#include <iostream>		//For staying in shape and having fun
#include <cctype>		//For input validation [isalnum()]
#include <fstream>		//For file I/O
#include <limits>		//For flushing cin buffer (input validation)
#include <string>		//For input validation and appending ".txt"
#include <vector>		//For building pet list in loading
#include <cstdlib>		//For rand(), srand(), and abs() functions
#include <ctime>		//For use of time()
#include <iomanip>		//For setw()
#include <chrono>		//For slowing print
#include <thread>		//For slowing print
using namespace std;

class Pet {
	private:
		string petType  = "NoTypeYet";
		string petName  = "NoNameYet";		
		bool petRanAway = false;		//Set to TRUE if happiness, hydration, or satiety hit 0.
		
		int petHappiness   = 100;
		int petHydration   = 100;
		int petSatiety     = 100;
		int petWakefulness = 100;		//If wakefulness hits 0, pet falls asleep and boots you from the game. Reset to 100 once rebooted.

	public:
		//--- Defcon & Virtual Destructor ---
		Pet() {}
		virtual ~Pet() {}

		//--- Virtual ---
			/* None */

		//--- Pure Virtual ---
		virtual void play    (Pet*& PetPtr)	= 0;
		virtual void drink   (Pet*& PetPtr)	= 0;
		virtual void feed    (Pet*& PetPtr)	= 0;
		virtual void sleep   (Pet*& PetPtr)	= 0;
		virtual void DecOfInd(Pet*& PetPtr) = 0;
		virtual string getPetTypeWithArticle() const = 0;
		virtual void ASCIIcontent(string content)  = 0;

		//--- Misc ---
		const int numStories = 2;
		void savePet();
		void printStats();
		void updateStats(int, int, int, int);
		void ASCIIpet(string fileName);
		
		//--- Setters ---
		void setPetType(string newPetType)			  { petType		   = newPetType;		}
		void setPetName(string newPetName)			  { petName		   = newPetName;		}
		void setPetRanAway(bool ranAwayStatus)		  { petRanAway     = ranAwayStatus;		}

		void setPetHappiness(int newPetHappiness)	  { petHappiness   = newPetHappiness;   }
		void setPetHydration(int newPetHydration)	  { petHydration   = newPetHydration;	}
		void setPetSatiety(int newPetSatiety)		  { petSatiety     = newPetSatiety;		}
		void setPetWakefulness(int newPetWakefulness) { petWakefulness = newPetWakefulness; }

		//--- Getters ---
		string getPetType()		{ return petType;		 }
		string getPetName()		{ return petName;		 }
		bool getPetRanAway()	{ return petRanAway;	 }

		int getPetHappiness()	{ return petHappiness;   }
		int getPetHydration()	{ return petHydration;   }
		int getPetSatiety()		{ return petSatiety;	 }
		int getPetWakefulness() { return petWakefulness; }
		
};