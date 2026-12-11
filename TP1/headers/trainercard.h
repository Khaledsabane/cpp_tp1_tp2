#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include <string>
#include "card.h"

class TrainerCard : public Card{

    public:
    
    
        TrainerCard(std::string,std::string);
        ~TrainerCard();


        void displayInfo() const override;
        std::string getTrainerEffect() const;


    protected:
            std::string trainerEffect ;

};


#endif