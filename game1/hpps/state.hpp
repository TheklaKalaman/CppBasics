#pragma once

#include <cstdint>

enum class State : std::uint32_t { //Zustände
    START = 0U,
    P2 = 1U,
    P3 = 2U,
    P4 = 3U,
    P5 = 4U,
    P6 = 5U,
    P7 = 6U,
    P8 = 7U,
    P9 = 8U,
    GOAL = 9U
};

enum class Movement { //Alphabet
    A, //left
    D, //right
    X //other
};

State delta(State state, Movement move);

Movement getInput(char c);

bool isGoal(State state);
