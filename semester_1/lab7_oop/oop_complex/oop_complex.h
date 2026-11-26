#pragma once

#include <cmath>
#include <iostream>

class Complex {
private:
	double real;
	double imag;

public:
	Complex(double new_real = 0.0, double new_imag = 0.0) {
		real = new_real;
		imag = new_imag;
	}
	Complex& operator=(const Complex& other);

	double Real() const;
	void Real(double x);
	double Imag() const;
	void Imag(double x);
	double Abs() const;

	Complex operator+();
	Complex operator-();

	Complex& operator+=(const Complex& other);
	Complex& operator-=(const Complex& other);
	Complex& operator*=(const Complex& other);
	Complex& operator/=(const Complex& other);
};

bool operator==(const Complex& lhs, const Complex& rhs);
bool operator!=(const Complex& lhs, const Complex& rhs);

Complex operator+(const Complex& lhs, const Complex& rhs);
Complex operator-(const Complex& lhs, const Complex& rhs);
Complex operator*(const Complex& lhs, const Complex& rhs);
Complex operator/(const Complex& lhs, const Complex& rhs);

std::ostream& operator<<(std::ostream& out, const Complex& c);
std::istream& operator>>(std::istream& in, Complex& c);