#include "../headers/trainercard.h"
#include <iostream>

TrainerCard::TrainerCard(std::string nom , std::string _effect ):
Card(nom), trainerEffect(_effect){}

TrainerCard::~TrainerCard(){}




void TrainerCard::displayInfo() const
{
    std::cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << std::endl;
}

std::string TrainerCard::getTrainerEffect() const
{
    return trainerEffect;
}