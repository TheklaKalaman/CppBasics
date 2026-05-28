#include <iostream>

int main()
{
    float square = 0;
    float side = 0;
    
    std::cout << "Enter length of the side: " << std::endl;
    std::cin >> side;
    
    std::cout << "Your square has an area of " << side * side << " and a perimeter of " << 4.0*side << "." << std::endl;

    return 0;
}