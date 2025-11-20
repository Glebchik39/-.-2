#include <iostream>

#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Paralelogramm.h"
#include "Romb.h"
#include "Kvadrat.h"

using namespace std;

int main()
{
    Figure* figure = nullptr;

    int choice = 0;

    cout << "1. Square circle" << endl;
    cout << "2. Square rectangle" << endl;
    cout << "3. Square triangle" << endl;
    cout << "4. Square Paralelogramm" << endl;
    cout << "5. Square Romb" << endl;
    cout << "6. Square Kvadrat" << endl;
    cout << "Make your choice: ";

    cin >> choice;

    switch (choice)
    {
        case 1:
            figure = new Circle;
            figure->SetDimension(10.0);
            break;
        case 2:
            figure = new Rectangle;
            figure->SetDimension(5.5, 10.0);
            break;
        case 3: 
            figure = new Triangle;
            figure->SetDimension(5.5, 10.0);
            break;
        case 4:
            figure = new Paralelogramm;
            figure->SetDimension(1.5, 2.0);
            break;
        case 5:
            figure = new Romb;
            figure->SetDimension(1.7, 2.8);
            break;
        case 6:
            figure = new Kvadrat;
            figure->SetDimension(1.2);
            break;
    }

    figure->ShowArea();

    return 0;
}