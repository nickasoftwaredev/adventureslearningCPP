#include <math.h>
#include <numbers>
#include <iostream>

float circleArea(int radius){
    float pi = std::numbers::pi_v<float>;
    float area = pi * radius * radius;
    return area;
}

float squareArea(float sLength, float sWidth){
    float area = sLength * sWidth;
    return area; 
};

float triangleArea(float tbase, float theight){
    float area = tbase * theight * .5;
    return area;
};
float ellipseArea(float firstBase, float secondBase){
    float pi = std::numbers::pi_v<float>;
    float area = firstBase * secondBase * pi;
    return area;
};
float rhombus(float firstDiagonal, float secondDiagonal){
    float area = firstDiagonal * secondDiagonal * .5;
    return area;
};
float trapezoid(float trapBaseOne, float trapBaseTwo, float trapHeight){
    float area = (trapBaseOne + trapBaseTwo)* trapHeight / 2;
    return area;
};
 //3-d area
 float cubeSArea(float length){
    return 0;
 };
 float cuboidSArea(float cubBase, float cubHeight, float cubLength);
 float cylinderSArea(float cylRadius, float cylHeight);
 float coneSArea(float coneRadius, float coneHeight);
 float sphereSArea(float sphereRadius);
 float hemisphereSArea(float hemisphereRadius);