#include "HumanB.hpp"

HumanB::HumanB(std::string name) : name_b(name)
{
    std::cout << "HumanB " << this->name_b << " Created with no weapon" << std::endl;
}

HumanB::~HumanB()
{
    std::cout << this->name_b << " dead" << std::endl;
}

void    HumanB::attack()
{
    std::cout << this->name_b << " attacks with their " << (this->weapon_b)->getType() << std::endl;
}

void    HumanB::setWeapon(Weapon weapon)
{
    this->weapon_b = &weapon;
}
