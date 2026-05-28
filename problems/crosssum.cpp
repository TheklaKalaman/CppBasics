#include <iostream>
#include <algorithm>

#include "crosssum.hpp"

void mod_cross_sum(int I, int J)
{
    for (int k = 0; k <= std::max(I, J); k++)
    {

        int repeated = k % std::min(I, J);
        int result = k + repeated;

        if (I == std::max(I, J))
        {
            std::cout << "i: " << k << ", j: " << repeated << ":= " << even_or_uneven(result) << "!" << std::endl;
        }
        else
        {
            std::cout << "i: " << repeated << ", j: " << k << ":= " << even_or_uneven(result) << "!" << std::endl;
        }
    }
}

std::string even_or_uneven(int k)
{
    if (k % 2 == 0)
    {
        return "Gerade";
    }
    else
    {
        return "Ungerade";
    }
}