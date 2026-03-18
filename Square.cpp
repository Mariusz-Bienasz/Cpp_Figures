#include "Square.h"

float Square::calcArea() {
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 1) {
        return (0);
    }

    return (MyLines[0].lineLength() * MyLines[0].lineLength());
}

float Square::calcCircum() {
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 1) { return (0); }

    return (4* MyLines[0].lineLength());
}