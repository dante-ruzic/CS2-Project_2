#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("pizza");
        assert(str.findch(0, 'p') == 0);
        assert(str.findch(0, 'i') == 1);
        assert(str.findch(1, 'z') == 2); 
        assert(str.findch(0, 's') == -1); 
    }
    std::cout << "Done testing Find Character." << std::endl;
    return 0;
}