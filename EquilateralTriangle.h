#ifndef EQUILATERALTRIANGLE_H
#define EQUILATERALTRIANGLE_H
#include "Triangle.h"

class EquilateralTriangle final : public Triangle {
private:
    float getH() {
        return Triangle::getH();
    }

    void setH(float newH) {
        Triangle::setH(newH);
    }

public:
    EquilateralTriangle(std::vector<Line> newLines, int newH) : Triangle(newH,newLines) {}
    EquilateralTriangle(std::vector<Line> newLines) : Triangle(newLines) {}

    float calcArea() override;

    float calcCircum() override;
};

#endif //EQUILATERALTRIANGLE_H