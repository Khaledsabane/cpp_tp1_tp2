#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include <string>
#include "card.h"
#include <vector>
#include <tuple>
typedef std::vector<std::tuple< int, int ,std::string,int >   >  type_de_attacks;

class PokemonCard : public Card{


    public:
    PokemonCard(std::string ,
                std::string , 
                std::string ,
                int , 
                int ,

                int ,
                std::string,
                int ,

                int , 
                std::string,
                int 
               

                
                );
    ~PokemonCard();

    void addEnergy();
    


    void displayInfo() const override;


    type_de_attacks getAttacks() const;
    int getHP() const;
    void reduceHP(int);
    void heal();
    



    protected:

        
        std::string pokemonType;
        std::string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;

        type_de_attacks attacks;
        

};





#endif