#include "IsoscelesTriangle.h"

float IsoscelesTriangle::calcArea() {
    std::vector<Line> MyLines = getLines();
    if (MyLines.size() < 3) { return 0; }

    float a = MyLines[0].lineLength();
    float b = MyLines[1].lineLength();
    float c = MyLines[2].lineLength();
    float base = 0;
    float side = 0;

    if (a == b) { base = c; side = a; }
    if (a == c) { base = b; side = a; }
    if (b == c) { base = a; side = b; }

    float h = ((side * side) - ((base/2) * (base/2)));

    return (0.5f * base * sqrt(h));
}

float IsoscelesTriangle::calcCircum() {
    std::vector<Line> MyLines = getLines();
    if (MyLines.size() < 3) { return 0; }

    float a = MyLines[0].lineLength();
    float b = MyLines[1].lineLength();
    float c = MyLines[2].lineLength();

    if (a == b) { return ((2*a)+c); }
    if (a == c) { return ((2*a)+b); }
    if (b == c) { return ((2*b)+a); }

    return a + b + c;
}