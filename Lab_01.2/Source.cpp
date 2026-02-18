#include "Triangle.h"
#include <cmath>
#include <iostream>

#define PI 3.14159265358979323846

bool areSidesValid(double a, double b, double c) {
	return (a > 0 && b > 0 && c > 0 &&
		(a + b > c) && (a + c > b) && (b + c > a));
}

// Допоміжна функція для обчислення кутів 
void calcAngles(double a, double b, double c, double& A, double& B, double& C) {
	A = acos((b * b + c * c - a * a) / (2 * b * c)) * 180.0 / PI;
	B = acos((a * a + c * c - b * b) / (2 * a * c)) * 180.0 / PI;
	C = acos((a * a + b * b - c * c) / (2 * a * b)) * 180.0 / PI;
}

bool Triangle::setA(double value) {
	if (areSidesValid(value, b, c)) {
		a = value;
		calcAngles(a, b, c, A, B, C);
		return true;
	}
	return false;
}

bool Triangle::setB(double value) {
	if (areSidesValid(a, value, c)) {
		b = value;
		calcAngles(a, b, c, A, B, C);
		return true;
	}
	return false;
}

bool Triangle::setC(double value) {
	if (areSidesValid(a, b, value)) {
		c = value;
		calcAngles(a, b, c, A, B, C);
		return true;
	}
	return false;
}

bool Triangle::Init(double a, double b, double c) {
	if (areSidesValid(a, b, c)) {
		this->a = a;
		this->b = b;
		this->c = c;
		calcAngles(this->a, this->b, this->c, A, B, C);
		return true;
	}
	return false;
}

void Triangle::Read() {
	double x, y, z;
	do {
		cout << "Enter sides (a b c): ";
		cin >> x >> y >> z;
	} while (!Init(x, y, z)); 
}

void Triangle::Display() const {
	cout << endl << " --- Triangle Data --- " << endl;
	cout << "Sides: a=" << a << ", b=" << b << ", c=" << c << endl;
	cout << "Angles: A=" << A << ", B=" << B << ", C=" << C << endl;
	cout << "Perimeter: " << Perimeter() << endl;
	cout << "Area: " << Area() << endl;
	cout << "Heights: ha=" << getHeightA() << ", hb=" << getHeightB() << ", hc=" << getHeightC() << endl;
	cout << "Type: " << getType() << endl;
}

double Triangle::Perimeter() const {
	return a + b + c;
}

double Triangle::Area() const {
	double p = Perimeter() / 2.0;
	return sqrt(p * (p - a) * (p - b) * (p - c));
}

double Triangle::getHeightA() const {
	return (2 * Area()) / a;
}
double Triangle::getHeightB() const {
	return (2 * Area()) / b;
}
double Triangle::getHeightC() const {
	return (2 * Area()) / c;
}

string Triangle::getType() const {
	if (a == b && b == c) return "Rivnostoronniy";
	if (a == b || a == c || b == c) return "Rivnobedreniy";

	double sqA = a * a, sqB = b * b, sqC = c * c;
	if (abs(sqA + sqB - sqC) < 0.01 || abs(sqA + sqC - sqB) < 0.01 || abs(sqB + sqC - sqA) < 0.01)
		return "Pryamokutniy";

	return "Riznostoronniy";
}

Triangle makeTriangle(double a, double b, double c) {
	Triangle t;
	if (!t.Init(a, b, c))
		cout << "Error: Invalid arguments for triangle!" << endl;
	return t;
}