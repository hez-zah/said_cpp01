#include "Zombie.hpp"

int main()
{
    Zombie  *zombie;
    int     nbr;
    int     N = 8;

    zombie = zombieHorde(N, "said");
    nbr = 0;
    while (nbr < N)
    {
        zombie[nbr].announce();
        nbr++;
    }
    delete[] zombie;
}