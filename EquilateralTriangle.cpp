#include "EquilateralTriangle.h"

float EquilateralTriangle::calcArea() {
    std::vector<Line> MyLines = getLines();
    float area = 0;

    if (MyLines.size() < 1) { return 0; }

    area = ((MyLines[0].lineLength() * MyLines[0].lineLength() * sqrt(3)) /  4);
    return area;
}

float EquilateralTriangle::calcCircum() {
    float circum = 0;
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 1) { return 0; }

    return (3 * MyLines[0].lineLength());
}