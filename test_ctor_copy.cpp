#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String original("hello");
        String copy(original);
        assert(copy == "hello");
        assert(original == "hello");
        assert(copy.length() == original.length());
        assert(copy.capacity() == original.capacity());
        copy[0] = 'j';
        assert(copy == "jello");
        assert(original == "hello"); 
    }
    {
        String emptyOriginal;
        String emptyCopy(emptyOriginal);
        assert(emptyCopy == "");
        assert(emptyOriginal == "");
        assert(emptyCopy.length() == 0);
        assert(emptyCopy.capacity() == 0);
    }
    
    std::cout << "Done testing Copy Constructor." << std::endl;
    return 0;
}