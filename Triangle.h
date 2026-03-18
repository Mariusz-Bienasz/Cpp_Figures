#ifndef TRIANGLE_H
#define TRIANGLE_H
#include <cmath>
#include "Shape.h"

class Triangle : public Shape {
    private:
        float h = 0;

        float calcH();

    public:
        Triangle(int newH, std::vector<Line> newLines) {
            h = newH;
            setLines(newLines);
        }

        Triangle(std::vector<Line> newLines) {
            setLines(newLines);
        }

        float getH() {
            return h;
        }

        void setH(float newH) {
            h = newH;
        }

        float calcArea() override;

        float calcCircum() override;
};

#endif // TRIANGLE_H
