#include "Player.hpp"
#include <iostream>

Player::Player(int health, int attack, int max_health, int gold)
    : health(health), max_health(max_health), attack_power(attack), gold(gold) {

}
 
void Player::printStatus() const {
    std::cout << "=============================\n";
    std::cout << "Player" << std::endl;
    std::cout << "Health: " << health << std::endl;
    std::cout << "Gold: " << gold << std::endl;
    std::cout << "=============================\n";

}

bool Player::takeDamage(int damage) {
    health -= damage;
    if (health < 0) {
        health = 0;
    }
    return health == 0;
}

bool Player::heal(int amount) {
    health += amount;
    if (health > max_health) {
        health = max_health;
    }
    return health == max_health;
}

void Player::addGold(int amount) {
    gold += amount;
}

int Player::getHealth() const {
    return health;
}

int Player::getAttackPower() const {
    return attack_power;
}

int Player::getGold() const {
    return gold;
}