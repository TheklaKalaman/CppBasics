#include <iostream>
#include "./hpps/state.hpp"

State delta(State state, Movement move)
{
    switch (move)
    {
    case Movement::A:
        switch (state)
        {
        case State::START:
            return State::START;
        case State::P2:
            return State::START;
        case State::P3:
            return State::P2;
        case State::P4:
            return State::P3;
        case State::P5:
            return State::P4;
        case State::P6:
            return State::P5;
        case State::P7:
            return State::P6;
        case State::P8:
            return State::P7;
        case State::P9:
            return State::P8;
        case State::GOAL:
            return State::GOAL;
        }
        return state;

    case Movement::D:
        switch (state)
        {
        case State::START:
            return State::P2;
        case State::P2:
            return State::P3;
        case State::P3:
            return State::P4;
        case State::P4:
            return State::P5;
        case State::P5:
            return State::P6;
        case State::P6:
            return State::P7;
        case State::P7:
            return State::P8;
        case State::P8:
            return State::P9;
        case State::P9:
            return State::GOAL;
        case State::GOAL:
            return State::GOAL;
        }
        return state;

    case Movement::X:
        return state;
    }

    return state;
}

Movement getInput(char c)
{
    switch (c)
    {
    case 'a':
        return Movement::A;
    case 'd':
        return Movement::D;
    default:
        return Movement::X;
    }
}

bool isGoal(State state)
{
    return state == State::GOAL;
}
