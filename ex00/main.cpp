#include "Zombie.hpp"

int main()
{
    Zombie *z = newZombie("said");
    z->announce();
    randomChump("yasser");
    delete z;
}