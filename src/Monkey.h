#pragma once
#include "Pet.h"

class Monkey : public Pet {

	public:
		//--- Constructors & Overriden Destructor ---
		Monkey() : Pet() { setPetType("monkey"); }
		~Monkey() {}

		//--- Virtual Overrides ---
		  /* No Monkey-specific save function */

		//--- Pure Virtual Overrides ---	
		void play    (Pet*& PetPtr);
		void drink   (Pet*& PetPtr);
		void feed    (Pet*& PetPtr);
		void sleep   (Pet*& PetPtr);
		void DecOfInd(Pet*& PetPtr);
		string getPetTypeWithArticle() const { return "a monkey"; }
		void ASCIIcontent(string content);
};