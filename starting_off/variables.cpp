#include <iostream>

int main() 
{
    float my_value1 = 10.4;
    int my_value2 = 10;

    auto my_result1 = my_value1 + my_value2;

    std::cout << "Ergebnis: " << my_result1 << std::endl;

    bool truetrue = true;
    bool falsefalse = false;

    auto conjunction = truetrue && falsefalse;
    auto disjunction = truetrue || falsefalse;

    std::cout << "Konjunktion: " << conjunction << std::endl;
    std::cout << "Disjunktion: " << disjunction << std::endl;

    return 0;
}