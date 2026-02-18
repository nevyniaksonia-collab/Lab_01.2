#pragma once
#include <string>
#include <iostream>

using namespace std;

class Triangle
{
private:
	double a;
	double b;
	double c;
	
	double A;
	double B;
	double C;

public:
	// Методи доступу
	double getA() const { return a; }
	double getB() const { return b; }
	double getC() const { return c; }
	double getAngleA() const { return A; }
	double getAngleB() const { return B; }
	double getAngleC() const { return C; }

	bool setA(double value);
	bool setB(double value);
	bool setC(double value);

	// Основні методи
	bool Init(double a, double b, double c);
	void Read();
	void Display() const;

	double Area() const;        
	double Perimeter() const;    

	double getHeightA() const;
	double getHeightB() const;
	double getHeightC() const;

	string getType() const;
};

Triangle makeTriangle(double a, double b, double c);