#include <iostream>
#include <limits>
#include "mymath.h"
int main(){
    float userInput;
    std::cout << "what is the radius"<<"\n";
    std::cin >> userInput;
    float cArea = circleArea(userInput);
    std::cout << "Your Circles radius is: " << cArea;
    return 0;
}