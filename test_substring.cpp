#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("hello poppingst");
        

        String sub = str.substr(6, 14); 
        assert(sub == "poppingst");
        

        assert(str.substr(0, 4) == "hello");
    }
    std::cout << "Done testing Substring." << std::endl;
    return 0;
}