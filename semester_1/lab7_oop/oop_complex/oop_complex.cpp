#include "oop_complex.h"

double Complex::Real() const {
	return real;
}

void Complex::Real(double x) {
	real = x;
}

double Complex::Imag() const {
	return imag;
}

void Complex::Imag(double x) {
	imag = x;
}

double Complex::Abs() const{
	return sqrt(real * real + imag * imag);
}

bool operator==(const Complex& lhs, const Complex& rhs) {
	return (lhs.Real() == rhs.Real() && lhs.Imag() == rhs.Imag());
}

bool operator!=(const Complex& lhs, const Complex& rhs) {
	return !(lhs == rhs);
}

Complex Complex::operator+() {
	return { real, imag };

} Complex Complex::operator-() {
	return { -real, -imag };
}

Complex& Complex::operator=(const Complex& other) {
	if (this == &other) {
		return *this;
	}
	else {
		real = other.real;
		imag = other.imag;
		return *this;
	}
}

Complex operator+(const Complex& lhs, const Complex& rhs) {
	return Complex{ lhs.Real() + rhs.Real(), lhs.Imag() + rhs.Imag()};
}

Complex operator-(const Complex& lhs, const Complex& rhs) {
	return Complex{ lhs.Real() - rhs.Real(), lhs.Imag() - rhs.Imag() };
}

Complex operator*(const Complex& lhs, const Complex& rhs) {
	double rrr = lhs.Real() * rhs.Real() - lhs.Imag() * rhs.Imag();
	double iii = lhs.Imag() * rhs.Real() + lhs.Real() * rhs.Imag();
	return { rrr, iii };
}

Complex operator/(const Complex& lhs, const Complex& rhs) {
	Complex sopr = { rhs.Real(), -rhs.Imag() };
	Complex up = lhs * sopr;
	Complex down = rhs * sopr;
	return { up.Real() / down.Real(), up.Imag() / down.Real() };
}

Complex& Complex::operator+=(const Complex& other) {
	*this = *this + other;
	return *this;
}

Complex& Complex::operator-=(const Complex& other) {
	*this = *this - other;
	return *this;
}

Complex& Complex::operator*=(const Complex& other) {
	*this = *this * other;
	return *this;
}

Complex& Complex::operator/=(const Complex& other) {
	*this = *this / other;
	return *this;
}

std::ostream& operator<<(std::ostream& out, const Complex& c) {
	out << c.Real();
	if (c.Imag() >= 0) {
		out << '+' << c.Imag() << 'i';
	}
	else {
		out << c.Imag() << 'i';
	}
	return out;
}

std::istream& operator>>(std::istream& in, Complex& c) {
	double re = 0.0;
	double im = 0.0;
	in >> re >> im;
	c.Real(re);
	c.Imag(im);
	return in;
}