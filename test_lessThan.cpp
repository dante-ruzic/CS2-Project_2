#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String left("apple");
        String right("banana");
        assert(left < right);
        assert(!(right < left));
        assert(left < "coconuts");
        assert("acorn" < left);
    }
    std::cout << "Done testing Less Than (<)." << std::endl;
    return 0;
}