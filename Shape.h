#ifndef SHAPE_H
#define SHAPE_H
#include "Line.h"
#include <vector>

class Shape {
private:
    std::vector<Line> lines;
public:
    virtual ~Shape() = default;

    std::vector<Line> getLines() {
        return lines;
    }

    void setLines(std::vector<Line> newLines) {
        lines = newLines;
    }

    virtual float calcArea() = 0;
    virtual float calcCircum() =0;
};

#endif // SHAPE_H
