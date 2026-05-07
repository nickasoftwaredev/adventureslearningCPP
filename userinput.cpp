#include <iostream>
#include <string>
int promptUserDimensions(){
    int input;
    std::cout << "what is the dimension of your shape, respond with 2 or 3:"<<"\n";
    std::cin >> input;
    return input;
}