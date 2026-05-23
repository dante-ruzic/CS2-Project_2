#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String left("Pizza ");
        String right("Cheese");
        String result = left + right;
        assert(result == "Pizza Cheese");
    }
    {
        String str("Jum ");
        str += "Doodoo";
        assert(str == "Jum Doodoo");
    }
    std::cout << "Done testing Concatenation (+, +=)." << std::endl;
    return 0;
}