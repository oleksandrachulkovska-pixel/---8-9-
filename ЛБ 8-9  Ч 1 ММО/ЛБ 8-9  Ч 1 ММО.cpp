#include <iostream>
#include <cmath>
#include <iomanip>
#include <windows.h>
using namespace std;

double f1(double x, double y) { return pow(x + y, 3); }
double f2(double x, double y) { return y - pow(x + y, 4); }
double f3(double x, double y) { return 5 * x - 3 * y; }

void solveEuler(double (*f)(double, double), double a, double b, double y0, double h, int n) {
    cout << "=== Завдання " << n << " (Метод Ейлера) ===" << endl;
    double x = a, y = y0;
    int i = 0;
    cout << fixed << setprecision(6);
    while (x <= b + 1e-9) {
        cout << "i = " << i << "; x" << i << " = " << x << "; y" << i << " = " << y << endl;
        y = y + h * f(x, y);
        x += h;
        i++;
    }
    cout << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    solveEuler(f1, 0.0, 2.0, 0.0, 0.17, 1);
    solveEuler(f2, 0.0, 0.1, 0.2, 0.02, 2);
    solveEuler(f3, 0.0, 0.2, 1.0, 0.05, 3);
    system("pause");
    return 0;
}
