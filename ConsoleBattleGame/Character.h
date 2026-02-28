#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

enum class UnitClass {
    Knight,
    None
};

class Character {
protected:
    std::string name;
    UnitClass unitClass;
    int hp;
    int maxHp;
    int damage;
public:
    Character(const std::string& n, UnitClass c, int h, int d);
    virtual void attack(Character& target);
    virtual void heal();
    virtual void takeDamage(int dmg);
    virtual void info();
    bool isAlive() const;
    int getHP() const;
    int getDamage() const;
    std::string getName() const;
};

#endif