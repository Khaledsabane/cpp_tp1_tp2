#include "../headers/player.h"
#include <iostream>
#include "../headers/trainercard.h"
#include "../headers/energycard.h"

Player::Player(std::string _nom) :playerName(_nom) {}
Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }

    for (PokemonCard* card : actionCards) {
        delete card;
    }
}



void Player::addCardToBench(Card* _card){
        benchCards.push_back(_card);

}



void Player::activatePokemonCard(int nb){

        actionCards.push_back((PokemonCard*)benchCards[nb]);
        benchCards.erase(benchCards.begin()+nb);
        std::cout << playerName<<" is activating a Pokemon Card:  " <<(*actionCards[actionCards.size()-1 ]).getCardName() << std::endl;


}



void Player::attachEnergyCard(int indice_de_energy,
                              int indice_de_pokemon)
{
    EnergyCard* energy =
        (EnergyCard*)benchCards[indice_de_energy];

    actionCards[indice_de_pokemon]->addEnergy();

    std::cout << playerName
              << " is attaching Energy Card of type "
              << energy->getEnergyType()
              << " to the Pokemon "
              << actionCards[indice_de_pokemon]->getCardName()
              << std::endl;

    delete benchCards[indice_de_energy];

    benchCards.erase(benchCards.begin() + indice_de_energy);
}


void Player::displayBench(){

        std::cout << "Bench cards for Player" << playerName << ":" << std::endl;
        for (int i=0 ; i < (int) benchCards.size() ; i++  )
        benchCards[i]->displayInfo();

}       


void Player::displayAction()
{
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;

    for (int i = 0; i < (int)actionCards.size(); i++)
    {
        actionCards[i]->displayInfo();
    }
}



void Player::attack(int indice_de_pokemon, int indice_de_attaque, Player& adversaire, int indice_de_pokemon_adverse)
{
    PokemonCard* pokemon = actionCards[indice_de_pokemon];
    PokemonCard* pokemon_adverse = adversaire.actionCards[indice_de_pokemon_adverse];

    std::cout << "Only 2 attacks exist." << std::endl;

    if (indice_de_attaque < 0 || indice_de_attaque >= 2)
    {
        return;
    }

    int cout_energie = std::get<0>(pokemon->getAttacks()[indice_de_attaque]);
    int energie_actuelle = std::get<1>(pokemon->getAttacks()[indice_de_attaque]);
    std::string description = std::get<2>(pokemon->getAttacks()[indice_de_attaque]);
    int degats = std::get<3>(pokemon->getAttacks()[indice_de_attaque]);

    if (energie_actuelle >= cout_energie)
    {
        std::cout << playerName << " attacking " << adversaire.playerName << "'s Pokemon " << pokemon_adverse->getCardName() << " with the Pokemon " << pokemon->getCardName() << " with its attack: " << description << std::endl;

        pokemon_adverse->reduceHP(degats);

        std::cout << "Reducing " << degats << " from " << adversaire.playerName << "'s Pokemon's HP" << std::endl;

        if (pokemon_adverse->getHP() > 0)
        {
            std::cout << "Pokemon " << pokemon_adverse->getCardName() << " is still alive" << std::endl;
        }
        else
        {
            std::cout << "Pokemon " << pokemon_adverse->getCardName() << " is K.O." << std::endl;
        }
    }
    else
    {
        std::cout << "Not enough energy" << std::endl;
    }
}


void Player::useTrainer(int indice_de_trainer)
{
    TrainerCard* trainer = (TrainerCard*)benchCards[indice_de_trainer];

    std::cout << playerName << " is using the Trainer Card to \"" << trainer->getTrainerEffect() << "\"" << std::endl;

    for (int i = 0; i < (int)actionCards.size(); i++)
    {
        actionCards[i]->heal();
    }

    delete benchCards[indice_de_trainer];
    benchCards.erase(benchCards.begin() + indice_de_trainer);
}