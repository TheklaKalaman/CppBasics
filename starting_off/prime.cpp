#include <iostream>

int main()
{
    bool is_prime = true;

    unsigned int number = 0;
    std::cout << "Gib eine positive ganze Zahl ein: ";
    std::cin >> number;

    if (number == 0 || number == 1)
    {
        is_prime = false;
    }

    for (unsigned int i = 2; i < number; ++i)
    {
        if (number % i == 0)
        {
            is_prime = false;
        }
    }

    auto result = is_prime == true ? "Ja!" : "Nein.";

    std::cout << "Ist die Zahl " << number << " eine Primzahl?\n" << result << std::endl;

    return 0;
}