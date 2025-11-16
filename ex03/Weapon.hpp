#ifndef WEAPON_HPP
# define WEAPON_HPP

#include <fstream>
#include <string>
#include <iomanip>
#include <iostream>

class Weapon
{
    private:
        std::string  type;
    public:
        Weapon(std::string type);
        ~Weapon();
        std::string  getType();
        void    setType(std::string type);
};

#endif
