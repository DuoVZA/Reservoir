#include "Reservoir.h"
#include <string.h>
#include <iostream>
using namespace std;

Reservoir::Reservoir()
{
	width = 0.0;
	length = 0.0;
	debth = 0.0;
}

Reservoir::Reservoir(char* n, double w, double l, double d):width(w), length(l), debth(d)
{
	name = new char[strlen(n + 1)];
	strcpy_s(name, strlen(n + 1), n);
}

Reservoir::~Reservoir()
{
	delete[] name;
}

double Reservoir::Capacity() const
{
	return width*length*debth;
}

double Reservoir::Square() const
{
	return length*width;
}

bool Reservoir::Test(const char* type)
{
	return strcmp(name, type) == 0;
}

bool Reservoir::TestSquare(Reservoir& b)
{
	if (b.Test(name))
	{
		double s1 = width * length;
		double s2 = b.width * b.length;
		return s1 == s2;
	}
	return false;
}

void Reservoir::Copy(const Reservoir& b)
{
	name = new char[strlen(b.name+1)];
	strcpy_s(name, strlen(b.name + 1), b.name);
	width = b.width;
	length = b.length;
	debth = b.debth;
}

//----------------------------------------------------------------------------

void Reservoir::SetName(char* n)
{
	name = n;
}

void Reservoir::SetWidth(double w)
{
	width = w;
}

void Reservoir::SetLength(double l)
{
	length = l;
}

void Reservoir::SetDebth(double d)
{
	debth = d;
}

char* Reservoir::GetName()
{
	return name;
}

double Reservoir::GetWidth()
{
	return width;
}

double Reservoir::GetLength()
{
	return length;
}

double Reservoir::GetDebth()
{
	return debth;
}

void Reservoir::Input()
{
	char buff[100];
	cout << "Enter reservoir's information: \nName: ";
	cin.getline(buff, 100);
	name = buff;
	cout << "Width: ";
	cin >> width;
	cout << "Length: ";
	cin >> length;
	cout << "Debth: ";
	cin >> debth;
}