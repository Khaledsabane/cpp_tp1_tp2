#include "../headers/pokemon_card.h"
#include <iostream>


PokemonCard::PokemonCard(std::string nom,
    std::string _pokemonType, 
    std::string _familyName,
    int _evolutionLevel, 
    int _maxHP,
    
     
     int _cout_energie1,
     std::string _description_attaque1, 
     int _degats_attaque1,

     int _cout_energie2,
     std::string _description_attaque2, 
     int _degats_attaque2

    
    ): Card(nom), pokemonType(_pokemonType), familyName(_familyName),
    evolutionLevel(_evolutionLevel), maxHP(_maxHP), hp(_maxHP)
     {
        attacks.push_back(
            {_cout_energie1, 0, _description_attaque1, _degats_attaque1}
        );

        attacks.push_back(
            
            {_cout_energie2, 0,_description_attaque2, _degats_attaque2}

        );


     }



     void PokemonCard::addEnergy()
        {
            std::get<1>(attacks[0])++;
            std::get<1>(attacks[1])++;
        }


PokemonCard::~PokemonCard(){}

void PokemonCard::displayInfo() const
{
    std::cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType << ", Evolution Level: " << evolutionLevel << " of the family \"" << familyName << "\", HP: " << hp << std::endl;

    std::cout << "Attacks:" << std::endl;

    for (int i = 0; i < (int)attacks.size(); i++)
    {
        std::cout << "Attack #" << i << ":" << std::endl;
        std::cout << "Attack cost: " << std::get<0>(attacks[i]) << std::endl;
        std::cout << "Attack current energy storage: " << std::get<1>(attacks[i]) << std::endl;
        std::cout << "Attack description: " << std::get<2>(attacks[i]) << std::endl;
        std::cout << "Attack damage: " << std::get<3>(attacks[i]) << std::endl;
    }
}


type_de_attacks PokemonCard::getAttacks() const
{
    return attacks;
}

int PokemonCard::getHP() const
{
    return hp;
}

void PokemonCard::reduceHP(int degats)
{
    hp = hp - degats;

    if (hp < 0)
    {
        hp = 0;
    }
}


void PokemonCard::heal()
{
    hp = maxHP;
}

