#include "string.hpp"
#include <cassert>
#include <iostream>

int main () {

    {
        String acro("acro");
        String pinecon("pinecon");
        String same("acro");
        
        assert(acro != pinecon);     
        assert(!(acro != same));    
        assert("Pineapple" != acro); 
        assert(pinecon != "king");  
    }
    std::cout << "Done testing Not Equal (!=)." << std::endl;


    {
        String acorn("acorn");
        String acro("acro");
        String Pineapple("Pineapple");
        String same("acorn");
        
        assert(acorn <= acro);       
        assert(acorn <= same);       
        assert(!(acro <= acorn));   
        assert(Pineapple <= acorn);  
    }
    std::cout << "Done testing Less Than or Equal To (<=)." << std::endl;

    {
        String pinecon("pinecon");
        String king("king");
        String Pineapple("Pineapple");
        String same("pinecon");
        
        assert(pinecon > king);       
        assert(!(king > pinecon));    
        assert(!(pinecon > same));   
        assert(pinecon > Pineapple); 
    }
    std::cout << "Done testing Greater Than (>)." << std::endl;


    {
        String acro("acro");
        String acorn("acorn");
        String king("king");
        String same("king");
        
        assert(acro >= acorn);       
        assert(king >= same);        
        assert(!(acorn >= acro));    
        assert(king >= "Pineapple");
    }
    std::cout << "Done testing Greater Than or Equal To (>=)." << std::endl;

    return 0;
}