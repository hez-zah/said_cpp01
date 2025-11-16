#include "Zombie.hpp"

void    Zombie::announce()
{
    std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void    Zombie::set_name(std::string name)
{
    this->_name = name;
}

std::string  Zombie::get_name()
{
    return (this->_name);
}

Zombie::Zombie()
{
    std::cout << "created " << this->_name << " Zombie" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << "destroy " << this->_name << " Zombie" << std::endl;
}
