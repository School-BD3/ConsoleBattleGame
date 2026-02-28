#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Character.h"
#include "Player.h"
#include "Enemy.h"
#include "Goblin.h"
#include "Dragon.h"
#include "FireDamage.h"
#include "IceDamage.h"

using namespace std;

Character::Character(const string& n, UnitClass c, int h, int d)
    : name(n), unitClass(c), hp(h), maxHp(h), damage(d) {}

void Character::attack(Character& target) {
    cout << name << " attacks for " << damage << " damage\n";
    target.takeDamage(damage);
}

void Character::heal() {
    cout << name << " heals for 10 HP\n";
    hp += 10;
    if (hp > maxHp) hp = maxHp;
}

void Character::info() {
    cout << name << " HP: " << hp << "/" << maxHp << " Damage: " << damage << endl;
}

bool Character::isAlive() const {
    return hp > 0;
}

int Character::getHP() const {
    return hp;
}

int Character::getDamage() const {
    return damage;
}

string Character::getName() const {
    return name;
}

void Character::takeDamage(int dmg) {
    hp -= dmg;
    if (hp < 0) hp = 0;
}

Player::Player(const string& n)
    : Character(n, UnitClass::Knight, 100, 25) {}

void Player::attack(Character& target) {
    cout << name << " attacks for " << damage << " damage\n";
    target.takeDamage(damage);
}

void Player::heal() {
    cout << name << " heals for 10 HP\n";
    hp += 10;
    if (hp > maxHp) hp = maxHp;
}

Enemy::Enemy(const string& n, UnitClass c, int h, int d)
    : Character(n, c, h, d) {}

void Enemy::attack(Character& target) {
    cout << name << " attacks for " << damage << " damage\n";
    target.takeDamage(damage);
}

Goblin::Goblin()
    : Enemy("Goblin", UnitClass::Knight, 100, 25) {}

void Goblin::attack(Character& target) {
    cout << name << " attacks for " << damage << " damage\n";
    target.takeDamage(damage);
}

void Goblin::heal() {
    cout << name << " heals for 10 HP\n";
    hp += 10;
    if (hp > maxHp) hp = maxHp;
}

Dragon::Dragon()
    : Enemy("Dragon", UnitClass::None, 200, 40) {}

int FireDamage::apply(int base) {
    return base + 5;
}

int IceDamage::apply(int base) {
    return base - 2;
}

void showInfo(Character& c) {
    c.info();
}

int main() {
    srand(time(nullptr));

    while (true) {
        cout << "1 - Start battle\n";
        cout << "2 - Exit\n";

        int menu;
        cin >> menu;

        if (menu == 2) return 0;

        Player player("Paladin");
        Goblin goblin;

        Character* enemy = &goblin;

        cout << "You fight with Goblin\n";

        while (player.isAlive() && enemy->isAlive()) {
            cout << "\nStatus:\n";
            showInfo(player);
            showInfo(*enemy);

            cout << "\nChoose action:\n";
            cout << "1 - Attack\n";
            cout << "2 - Heal\n";

            int choice;
            cin >> choice;

            if (choice == 1) {
                player.attack(*enemy);
            }
            else if (choice == 2) {
                player.heal();
            }

            cout << "\nStatus after your action:\n";
            showInfo(player);
            showInfo(*enemy);

            if (!enemy->isAlive()) break;

            int chance = rand() % 100;
            if (enemy->getHP() > 50) {
                if (chance < 70) enemy->attack(player);
                else enemy->heal();
            }
            else {
                if (chance < 70) enemy->heal();
                else enemy->attack(player);
            }

            cout << "\nStatus after enemy action:\n";
            showInfo(player);
            showInfo(*enemy);
        }

        cout << "\nResult:\n";
        showInfo(player);
        showInfo(*enemy);

        if (player.isAlive()) {
            cout << "Victory, congrats\n";
        }
        else {
            cout << "You lost, try next time\n";
        }

        cout << "\n1 - Play again\n";
        cout << "2 - Exit\n";

        int endChoice;
        cin >> endChoice;

        if (endChoice == 2) return 0;
    }
}