#pragma once
#include "Figure.h"

class Triangle : public Figure
{
private:
    double sideA, sideB, sideC;

public:
    Triangle(double x0, double y0, double a, double b, double c)
        : Figure(x0, y0), sideA(a), sideB(b), sideC(c) {
    }

    void Show() override
    {
        cout << "Показ трикутника:" << endl;
        cout << "Центр: (" << x << ", " << y << ")" << endl;
        cout << "Сторони: A=" << sideA << " B=" << sideB << " C=" << sideC << endl;
        cout << "Кут повороту: " << angle << endl;
        cout << "Масштаб: " << scale << endl;
    }

    void Hide() override
    {
        cout << "Трикутник приховано." << endl;
    }
};
