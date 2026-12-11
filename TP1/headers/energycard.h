#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include <string>
#include "card.h"

class EnergyCard : public Card{

    public:


        EnergyCard(std::string nom);
        ~EnergyCard();

        std::string getEnergyType() const;
            
    protected:
            std::string energyType;


            void displayInfo() const override;


};


#endif