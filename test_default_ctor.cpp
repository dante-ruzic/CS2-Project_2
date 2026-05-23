#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str;
        assert(str == "");
        assert(str.length() == 0);
        assert(str.capacity() == 0);
        assert(str.capacity() == str.length());
    }
    std::cout << "Done testing Default Constructor." << std::endl;
    return 0;
}