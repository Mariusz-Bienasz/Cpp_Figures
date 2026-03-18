#include "Line.h"
#include <cmath>
#include <iostream>

Point Line::getP1() {
    return points[0];
}

Point Line::getP2() {
    return points[1];
}

Point* Line::getPoints() {
    return points;
}

void Line::setP1(Point newP1){
    points[0] = newP1;
    std::cout<<"Zmieniono wartosc punktu p1"<<std::endl;
}

void Line::setP2(Point newP2) {
    points[1] = newP2;
    std::cout<<"Zmieniono wartosc punktu p2"<<std::endl;
}



float Line::lineLength() {
    float a = (points[1].getX() - points[0].getX());
    float b = (points[1].getY() - points[0].getY());

    return sqrt((a*a)+(b*b));
}

Line::~Line() {
    //std::cout<<"Destruktor dziala"<<std::endl;
}
