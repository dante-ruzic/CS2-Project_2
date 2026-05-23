#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str('z');
        assert(str == "z");
        assert(str.length() == 1);
    }
    std::cout << "Done testing Character Constructor." << std::endl;
    return 0;
}