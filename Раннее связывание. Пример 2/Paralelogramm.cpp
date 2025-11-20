#include "Paralelogramm.h"

#include <iostream>
using namespace std;

void Paralelogramm::ShowArea() const
{
	cout << "Square of paralelogramm: " << m_value1 * m_value2 << endl;
}

void Paralelogramm::Print9()
{
	cout << m_value1 << " " << m_value2;
}

void Paralelogramm::Init6()
{
	cout << "Enter a value1: ";
	cin >> m_value1;
	cout << "Enter a value2: ";
	cin >> m_value2;
}

void Paralelogramm::ShowLenght9() const
{
	cout << "Lenght: " << m_value1 * m_value2 << endl;
}

