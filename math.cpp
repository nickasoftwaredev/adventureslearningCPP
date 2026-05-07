#include <math.h>
#include <numbers>
#include <iostream>

float circleArea(int radius){
    float pi = std::numbers::pi_v<float>;
    float area = pi * radius * radius;
    return area;
}