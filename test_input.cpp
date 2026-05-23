#include "string.hpp"
#include <cassert>
#include <iostream>
#include <sstream> // Needed to simulate cin

int main () {
    {

        std::istringstream in("part two");
        String word1, word2;
        
        in >> word1;
        in >> word2;
        

        assert(word1 == "part");
        assert(word2 == "two");
    }
    std::cout << "Done testing Input Operator (>>)." << std::endl;
    return 0;
}