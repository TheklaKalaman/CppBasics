#include <iostream>
#include <cstdint>
#include "./hpps/state.hpp"
#include "./hpps/field.hpp"
#include "./hpps/start.hpp"

int main()
{
    State state = State::START;

    startGame(state);

    return 0;
}