#include <string>
#include <iostream>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string *PTR = &str;
    std::string &REF = str;


    std::cout << "----------> print The memory address" << std::endl;
    std::cout << &str << std::endl;      
    std::cout << PTR << std::endl;
    std::cout << &REF << std::endl;

    std::cout << "----------> print The value" << std::endl;
    std::cout << str << std::endl;
    std::cout << *PTR << std::endl;
    std::cout << REF << std::endl;
}