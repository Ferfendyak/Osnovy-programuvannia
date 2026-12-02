#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

double calcA(double x);
double calcB(double x, double y);
double geometricMean(int A, double B);
void printResult(const char* name, double value);

double calcA(double x)
{
    double c = cos(x * x);
    return cbrt(pow(c, 3) + fabs(10 * x - 6)) + sin(M_PI / 2);
}

double calcB(double x, double y)
{
    double d1 = x + fabs(8 * pow(y, 3));
    if (d1 == 0 || x + y == 0)
        return NAN;
    double under = x / d1;
    if (under < 0)
        return NAN;

    double v = x * x + 10 * x * y / pow(x + y, 2);
    double root5 = (v >= 0) ? pow(v, 1.0 / 5) : -pow(-v, 1.0 / 5);
    return sqrt(under) - root5 + exp(5);
}

double geometricMean(int A, double B)
{
    double prod = A * B;
    if (prod < 0)
        return NAN;
    return sqrt(prod);
}

void printResult(const char* name, double value)
{
    if (isnan(value))
        cout << name << ": значення не входять до ОДЗ, обчислення неможливе" << endl;
    else
        cout << name << " = " << value << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x, y;
    cout << "Введіть x, y: ";
    cin >> x >> y;

    double a = calcA(x);
    double b = calcB(x, y);
    printResult("a", a);
    printResult("b", b);

    int A = (int)a;
    double B = b;
    cout << "A = " << A << ", B = " << B << endl;
    printResult("Середнє геометричне A і B", geometricMean(A, B));

    return 0;
}
