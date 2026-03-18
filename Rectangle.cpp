#include "Rectangle.h"

#include "Line.h"

float Rectangle::calcArea()  {
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 2) { return 0; }

    return (MyLines[0].lineLength() * MyLines[1].lineLength());
}

float Rectangle::calcCircum() {
    float circum = 0;
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 2) { return 0; }

    for (int i = 1; i < MyLines.size(); i++) {
        circum += MyLines[i].lineLength();
    }

    return circum;
}