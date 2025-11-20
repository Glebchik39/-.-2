#include <iostream>

#include "Circle.h"

using namespace std;

void Circle::Print0()
{
    cout << m_value1 << " " << m_value2;
}

void Circle::Init5()
{
    cout << "Enter a value1: ";
    cin >> m_value1;
    cout << "Enter a value2: ";
    cin >> m_value2;
}



void Circle::ShowArea() const
{
    cout << "Square of circle: " << 3.14159 * m_value1 * m_value2 << endl;
}

void Circle::ShowLenght4() const
{
    cout << "Lenght: " << 3.14159 * m_value1 * m_value2 << endl;
}


