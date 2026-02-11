#pragma once
#include "Pet.h"

class Argentavis : public Pet {

	public:
		//--- Constructors & Overriden Destructor ---
		Argentavis() : Pet() { setPetType("argentavis"); }
		~Argentavis() {}

		//--- Virtual Overrides ---
		  /* No Argentavis - specific save function */

		//--- Pure Virtual Overrides ---
		void play    (Pet*& PetPtr);
		void drink   (Pet*& PetPtr);
		void feed    (Pet*& PetPtr);
		void sleep   (Pet*& PetPtr);
		void DecOfInd(Pet*& PetPtr);
		string getPetTypeWithArticle() const { return "an argentavis"; }
		void ASCIIcontent(string content);
};