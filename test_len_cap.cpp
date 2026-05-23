#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String str("12345");
        assert(str.length() == 5);
        assert(str.capacity() == 5); 
        assert(str.capacity() == str.length());
        
        String x;
        assert(x.length() == 0);
        assert(x.capacity() == 0);
        
    }
    std::cout << "Done testing Length and Capacity." << std::endl;
    return 0;
}