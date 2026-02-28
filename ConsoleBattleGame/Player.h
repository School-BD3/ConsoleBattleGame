#ifndef PLAYER_H
#define PLAYER_H

#include "Character.h"

class Player : public Character {
public:
    Player(const std::string& n);
    void attack(Character& target) override;
    void heal() override;
};

#endif