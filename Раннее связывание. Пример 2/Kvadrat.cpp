#include "Kvadrat.h"
#include <iostream>
using namespace std;

void Kvadrat::ShowArea() const
{
	cout << "Square of Kvadrat: " << m_value1 * m_value1;
}

void Kvadrat::Init1()
{
	cout << "Enter a value";
	cin >> m_value1;
}

void Kvadrat::Print()
{
	cout << m_value1;
}

void Kvadrat::ShowLenght1() const
{
	cout << "Lenght: " << m_value1 * m_value1;
}
