#ifndef LINE_H
#define LINE_H
#include "Point.h"

class Line{
    private:
        Point points[2];

    public:
        Line(Point p1, Point p2) : points{p1, p2} {}
        Line(Point p1) : points{p1, Point(0,0)} {}
        Line() : points{Point(0,0), Point(0,0)} {}

        Point getP1();
        Point getP2();
        Point* getPoints();

        void setP1(Point newP1);
        void setP2(Point newP2);

        float lineLength();


        ~Line();

};

#endif // LINE_H
