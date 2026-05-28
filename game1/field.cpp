#include <iostream>
#include <cstdint>
#include "./hpps/state.hpp"
#include "./hpps/field.hpp"

void draw(State state)
{
    const std::uint32_t playerPosition = static_cast<std::uint32_t>(state);     // numerische Feldposition des aktuellen Zustands
    const std::uint32_t goalPosition = static_cast<std::uint32_t>(State::GOAL); // numerische Feldposition des Ziels

    std::uint32_t currentField = 0U;

    while (currentField <= goalPosition)
    {
        if (currentField == playerPosition)
        {
            std::cout << 'P';
        }
        else if (currentField == goalPosition)
        {
            std::cout << '|';
        }
        else
        {
            std::cout << '.';
        }

        if (currentField < goalPosition)
        {
            std::cout << " ";
        }

        currentField++;
    }
}