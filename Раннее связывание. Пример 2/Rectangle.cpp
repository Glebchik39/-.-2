#include <iostream>

#include "Rectangle.h"

using namespace std;

void Rectangle::ShowArea() const
{
    cout << "Square of rectangle: " << m_value1 * m_value2 << endl;
}

void Rectangle::Print56()
{
    cout << m_value1 << " " << m_value2;
}

void Rectangle::Init67()
{
    cout << "Enter a value1: ";
    cin >> m_value1;
    cout << "Enter a value2: ";
    cin >> m_value2;
}

void Rectangle::ShowLenght6() const
{
    cout << "Lenght: " << m_value1 * m_value2 << endl;
}



