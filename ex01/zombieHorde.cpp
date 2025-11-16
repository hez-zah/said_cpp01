#include "Zombie.hpp"

Zombie  *zombieHorde(int N, std::string name)
{
    Zombie  *premier_zombie;
    int     i;

    premier_zombie = new Zombie[N];
    i = 0;
    while (i < N)
    {
        premier_zombie[i].set_name(name);
        i++;
    }
    return(premier_zombie);
}