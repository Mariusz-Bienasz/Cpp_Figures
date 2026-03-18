#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "Shape.h"


class Rectangle : public Shape {
    public:
        Rectangle(std::vector<Line> newLines){
            setLines(newLines);
        }

        float calcArea() override;

        float calcCircum() override;
};

#endif // RECTANGLE_H
