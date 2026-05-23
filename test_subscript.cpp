#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("hello");
        assert(str[0] == 'h');
        assert(str[4] == 'o');
        

        str[0] = 'j';
        assert(str == "jello");
    }
    std::cout << "Done testing Subscript ([])." << std::endl;
    return 0;
}