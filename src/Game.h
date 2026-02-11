#pragma once
#include "Pet.h"

void ASCIIprintSlow(string fileName);
void ASCIIprintFast(string fileName);
void printTitleScreen();
void printGameMainMenu();
void printAdoptionChoicesList();
void printGoodbye();
void petListFileVerification();
void printPlayAreaMenu();
void flushBufferAndApologize();
string petNameInputValidationDuringAdoption();
void PlayArea(Pet*& PetPtr);
void AdoptNewPet();
void LoadExistingPet();
void GameMainMenu();
