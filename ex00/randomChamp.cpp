#include "Zombie.hpp"

void    randomChump(std::string name)
{
    Zombie  *randm_zombie;

    randm_zombie = new Zombie();
    randm_zombie->set_name(name);
    randm_zombie->announce();
    delete randm_zombie;
}