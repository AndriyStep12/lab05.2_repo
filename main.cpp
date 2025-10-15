#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double S(int &n, double x, double s, double eps);
double A(int n, double x, double a);

int main()
{
	double xp, xk, x, dx, eps, a = 0, R = 0, s = 0;
	int n = 0;

	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "eps = "; cin >> eps;

	cout << fixed;
	cout << "-------------------------------------------------" << endl;
	cout << "|" << setw(7) << "x" << " |"
		<< setw(16) << "ln((1+x)/(1-x))" << " |"
		<< setw(10) << "s" << " |"
		<< setw(5) << "n" << " |"
		<< endl;
	cout << "-------------------------------------------------" << endl;

	x = xp;
	while (x <= xk)
	{
		s = S(n, x, s, eps);

		cout << "|" << setw(7) << setprecision(2) << x << " |"
			<< setw(16) << setprecision(8) << log((1 + x) / (1 - x)) << " |"
			<< setw(10) << setprecision(5) << s << " |"
			<< setw(5) << n << " |"
			<< endl;
		x += dx;
	}
	cout << "-------------------------------------------------" << endl;
	return 0;
}

double S(int& n, double x, double s, double eps)
{
	double a = x;
	s = a;
	n = 0;
	do {
		n++;
		a = A(n, x, a);
		s += a;
	} while (abs(a) >= eps);
	s *= 2;

	return s;
}

double A(int n, double x, double a)
{
	a *= x * x * (2.0 * n - 1) / (2.0 * n + 1);
	return a;
}