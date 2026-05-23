#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("hello");
        assert(str == "hello");
        assert(str.length() == 5);
    }
    std::cout << "Done testing Character Array Constructor." << std::endl;
    return 0;
}