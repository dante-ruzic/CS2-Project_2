#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("hello random person");
        String target("random");
        
        assert(str.findstr(0, target) == 6);
        assert(str.findstr(0, "person") == 13);
        assert(str.findstr(0, "planet") == -1);
    }
    std::cout << "Done testing Find String." << std::endl;
    return 0;
}