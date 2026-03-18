#include "Triangle.h"

float Triangle::calcH() {
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 3) { return 0; }

    float area = calcArea();
    float base = MyLines[0].lineLength();

    return ((2*area) / base);
}

float Triangle::calcArea() {
    std::vector<Line> MyLines = getLines();

    if (MyLines.size() < 3) {
        return 0;
    }

    float a = MyLines[0].lineLength();
    float b = MyLines[1].lineLength();
    float c = MyLines[2].lineLength();

    float HalfCircum = (a + b + c) / 2;

    float area = (HalfCircum*(HalfCircum - a) * (HalfCircum - b) * (HalfCircum - c));

    return sqrt(area);
}

float Triangle::calcCircum() {
    std::vector<Line> MyLines = getLines();
    float circum = 0;

    if (MyLines.size() < 3) { return 0; }

    for (int i = 0; i < MyLines.size(); i++) {
        circum += MyLines[i].lineLength();
    }

    return circum;
}