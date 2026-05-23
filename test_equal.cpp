#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {
    {
        String left("pinecone");
        String right("pinecone");
        assert(left == right);
        assert(left == "pinecone");
        assert("pinecone" == right);
        assert('p' == String("p"));
    }
    {
        String left("pinecone");
        String right("pineapple");
        assert(!(left == right));
    }
    std::cout << "Done testing Equal (==)." << std::endl;
    return 0;
}