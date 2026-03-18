#include "Point.h"
#include <iostream>

int Point::getX(){
    return x;
}

int Point::getY(){
    return y;
}

void Point::setX(int newX) {
    x = newX;
    std::cout<<"Zmieniono wartosc x"<<std::endl;
}

void Point::setY(int newY) {
    y = newY;
    std::cout<<"Zmieniono wartosc y"<<std::endl;
}
