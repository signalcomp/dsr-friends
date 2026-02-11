#pragma once
#include "Pet.h"

class Dog : public Pet {

	public:
		//--- Constructors & Overriden Destructor ---
		Dog() : Pet() { setPetType("dog"); }
		~Dog() {}

		//--- Virtual Overrides ---
		  /* No Dog-specific save function */

		//--- Pure Virtual Overrides ---
		void play    (Pet*& PetPtr);
		void drink   (Pet*& PetPtr);
		void feed    (Pet*& PetPtr);
		void sleep   (Pet*& PetPtr);
		void DecOfInd(Pet*& PetPtr);
		string getPetTypeWithArticle() const { return "a dog"; }
		void ASCIIcontent(string content);
};