#include <iostream>
#include <limits>
#include <string>
#include "mymath.h"
#include "userinput.h"

int main(){
    int chosenDimension = promptUserDimensions();
    if (chosenDimension != 2 && chosenDimension != 3){
        std::cout << "that is an invalid number" << "\n";
    }
    if (chosenDimension == 2){
        std::string twoDimensionShape;
        std::cout << "name your 2-d shape" << "\n";
        std::cin >> twoDimensionShape;
    }
    if (chosenDimension == 3){
        std::string threeDimensionShape;
        std::cout << "name your shape" << "\n";
        std::cin >> threeDimensionShape;
    }
    return 0;
}