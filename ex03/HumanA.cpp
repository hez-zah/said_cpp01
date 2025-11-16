#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &weapon): name_a(name), weapon_a(weapon)
{
    std::cout << "HumanA " << this->name_a << " Created with ";
    std::cout << this->weapon_a.getType() << std::endl;
}

HumanA::~HumanA()
{
    std::cout  << this->name_a << " dead\033[0;0m" << std::endl;
}

void    HumanA::attack()
{
    std::cout << this->name_a << " attacks with their " << (this->weapon_a).getType() << std::endl;
}
