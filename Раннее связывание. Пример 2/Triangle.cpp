#include <iostream>

#include "Triangle.h"

using namespace std;

void Triangle::Print8()
{
    cout << m_value1 << " " << m_value2;
}

void Triangle::Init45()
{
    cout << "Enter a value1: ";
    cin >> m_value1;
    cout << "Enter a value2: ";
    cin >> m_value2;
}

void Triangle::ShowArea() const
{
    cout << "Square of triangle: " << 0.5 * m_value1 * m_value2 << endl;
}

void Triangle::ShowLenght84() const
{
    cout << "Lenght: " << 0.5 * m_value1 * m_value2 << endl;
}
