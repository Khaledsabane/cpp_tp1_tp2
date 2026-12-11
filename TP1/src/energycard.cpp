
#include "../headers/energycard.h"
#include <iostream>
EnergyCard::EnergyCard(std::string nom)
    : Card("Energy"), energyType(nom)
{
}

EnergyCard::~EnergyCard(){}


std::string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() const
{
    std::cout << "Energy Card - Type: " << energyType << std::endl;
}