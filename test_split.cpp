#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str = "hello world";
        std::vector<String> parts = str.split(' ');
        assert(parts[0] == "hello");
        assert(parts[1] == "world");
        assert(parts[1] != "hello");
    }
    std::cout << "Done testing Split." << std::endl;
    return 0;
}