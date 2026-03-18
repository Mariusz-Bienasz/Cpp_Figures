#include <iostream>

#include "EquilateralTriangle.h"
#include "IsoscelesTriangle.h"
#include "Line.h"
#include "Shape.h"
#include "Square.h"
#include "Triangle.h"


using namespace std;

int main()
{
    Point s1(0, 0), s2(2, 0), s3(2, 2), s4(0, 2);
    vector<Line> square = { Line(s1, s2), Line(s2, s3), Line(s3, s4), Line(s4, s1) };

    Point t1(0,0), t2(8, 0), t3(4, 4);
    vector<Line> triangle = { Line(t1, t2), Line(t2, t3), Line(t3, t1) };


    vector<Shape*> shapes;

    shapes.push_back(new Square(square));
    shapes.push_back(new Triangle(triangle));
    shapes.push_back(new IsoscelesTriangle(triangle));
    shapes.push_back(new EquilateralTriangle(triangle));

    string figuresName[] = {"Kwadrat", "Trojkat", "Trojkat Rownoramienny", "Trojkat Rownoboczny" };

    for (int i = 0; i < shapes.size(); i++) {
        cout<<endl;
        cout<<"--------- "<< figuresName[i] <<" ---------"<< endl;
        cout<<"Pole figury: "<<shapes[i]->calcArea()<<endl;
        cout<<"Obwod figury: "<<shapes[i]->calcCircum()<<endl;
        cout<<"-------------------------------------"<<endl;
    }


    //Trójkąt nie jest równoboczny dla tego są innee wyniki.

    return 0;
}
