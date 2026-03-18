#ifndef ISOSCELESTRIANGLE_H
#define ISOSCELESTRIANGLE_H
#include "Triangle.h"

class IsoscelesTriangle final : public Triangle {
    private:
        float getH() {
            return Triangle::getH();
        }

        void setH(float newH) {
            Triangle::setH(newH);
        }

        public:
            IsoscelesTriangle(std::vector<Line> newLines, int newH) : Triangle(newH,newLines) {}
            IsoscelesTriangle(std::vector<Line> newLines) : Triangle(newLines) {}

        float calcArea() override;

        float calcCircum() override;
};

#endif //ISOSCELESTRIANGLE_H