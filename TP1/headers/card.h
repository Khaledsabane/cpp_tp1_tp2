#ifndef CARD_H
#define CARD_H

#include <string>



class Card{


    public:

        Card(const std::string& nom) {
                cardName = nom;
            }
        virtual void displayInfo() const = 0;
        virtual ~Card(){}




        std::string getCardName() const{
            return cardName;
        }



    protected:
        std::string cardName;


};



#endif