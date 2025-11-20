#include "Romb.h"
#include <iostream>
using namespace std;

void Romb::ShowArea() const {
	cout << "Square of romb: " << m_value1 * m_value2 / 2;
}

void Romb::Print1()
{
	cout << m_value1 << " " << m_value2;
}

void Romb::Init3()
{
	cout << "Enter a value1: ";
	cin >> m_value1;
	cout << "Enter a value2: ";
	cin >> m_value2;
}

void Romb::ShowLenght5() const
{
	cout << "Lenght: " << m_value1 * m_value2 / 2;
}




