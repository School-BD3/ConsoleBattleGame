#ifndef ENEMY_H
#define ENEMY_H

#include "Character.h"

class Enemy : public Character {
public:
    Enemy(const std::string& n, UnitClass c, int h, int d);
    virtual void attack(Character& target);
};

#endif