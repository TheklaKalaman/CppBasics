#include <iostream>

int main()
{
    float insert_value;
    float insert_value2;

    std::cout << "Please enter the first number: ";
    std::cin >> insert_value;

    std::cout << "Please enter de second number: ";
    std::cin >> insert_value2;

    std::cout << "The sum is: " << insert_value + insert_value2 << std::endl;
    
    return 0;
}