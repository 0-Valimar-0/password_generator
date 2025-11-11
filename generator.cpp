#include <iostream>
#include <random>
#include <string>

typedef std::string str;

str Generator(int length)
{
    std::random_device rd;
    std::seed_seq seed 
    {
        rd(),
        rd(),
        rd(),
        rd(),
        rd(),
        rd(),
        rd(),
        rd()
    };
    std::mt19937 gen(seed);
    std::string const source("ASDFGHJKLZXCVBNMQWERTYUIOPasdfghjklzxcvbnmqwertyuiop1234567890!@#$%^&*(){}[]<>/-+=");
    std::uniform_int_distribution<> distrib (0, source.size() - 1);
    str password;
    for (int i = 0; i < length; ++i)
    {
        password += source[distrib(gen)];
    }
    return password;
}

int main()
{   
    int len;
    std::cout << "Enter how many symbols you want for your password: ";
    std::cin >> len;
    std::cout << "Your password: " << Generator(len) << std::endl;
    return 0;
}

