#ifndef SQUARE_H
#define SQUARE_H
#include "Rectangle.h"

class Square final : public Rectangle {
    public:
        Square(std::vector<Line> newLines) : Rectangle(newLines) {}

        float calcArea() override;

        float calcCircum() override;
};

#endif // SQUARE_H
