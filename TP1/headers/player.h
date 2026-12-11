#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <vector>
#include "card.h"
#include "pokemon_card.h"
class Player{
    public:
        Player(std::string);
        ~Player();
        void  addCardToBench(Card*);
        void activatePokemonCard(int);
        void attachEnergyCard(int, int);
        void displayBench();
        void displayAction();

        void attack(int,int, Player&, int);
        void useTrainer(int);

    protected:
        std::string playerName;
        std::vector<Card*> benchCards;
        std::vector<PokemonCard*> actionCards;

};




#endif
