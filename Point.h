#ifndef POINT_H
#define POINT_H

class Point{
    private:
        int x = 0;
        int y = 0;

    public:
        Point(int newX = 0, int newY = 0) : x(newX), y(newY){};
        Point(int newX = 0) : x(newX), y(0) {};
        Point() : x(0), y(0) {};

        int getX();
        int getY();
        void setX(int newX);
        void setY(int newY);

};

#endif // POINT_H
