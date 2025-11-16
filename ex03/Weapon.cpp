#include "Weapon.hpp"

Weapon::Weapon(std::string type): type(type)
{
}

Weapon::~Weapon()
{
}

std::string  Weapon::getType()
{
    return (this->type);
}

void    Weapon::setType(std::string typ)
{
    this->type = typ;
}
