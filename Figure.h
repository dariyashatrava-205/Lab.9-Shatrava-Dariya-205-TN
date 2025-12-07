#pragma once
#include <iostream>
using namespace std;

class Figure
{
protected:
    double x;       
    double y;       
    double angle;   
    double scale;   

public:
    Figure(double x0 = 0, double y0 = 0, double ang = 0, double sc = 1)
        : x(x0), y(y0), angle(ang), scale(sc) {
    }

    virtual ~Figure() {}

    virtual void Show() = 0;     
    virtual void Hide() = 0;     

    virtual void Rotate(double a)
    {
        angle += a;
        cout << "Фігура повернута на " << a
            << " градусів. Новий кут = " << angle << endl;
    }

    virtual void Move(double dx, double dy)
    {
        x += dx;
        y += dy;
        cout << "Фігура переміщена на (" << dx << ", " << dy << "). "
            << "Новий центр = (" << x << ", " << y << ")" << endl;
    }
};

