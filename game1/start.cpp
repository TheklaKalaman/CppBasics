#include <iostream>
#include "./hpps/state.hpp"
#include "./hpps/field.hpp"
#include "./hpps/start.hpp"

void startGame(State state)
{
    std::cout << "Willkommen! Gib 'a' ein, um dich nach links zu bewegen. Gib 'd' ein, um dich nach rechts zu bewegen." << std::endl;

    while (state != State::GOAL)
    {
        draw(state);

        char c;
        std::cin >> c;

        Movement input = getInput(c);
        state = delta(state, input);
    }
}