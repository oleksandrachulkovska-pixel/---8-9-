#include <iostream>
#include <cmath>
#include <iomanip>
#include <windows.h>
using namespace std;

double f1(double x, double y) { return pow(x + y, 3); }
double f2(double x, double y) { return y - pow(x + y, 4); }
double f3(double x, double y) { return 5 * x - 3 * y; }

void solveRK4(double (*f)(double, double), double a, double b, double y0, double h, int n) {
    cout << "=== Завдання " << n << " (Метод Рунге-Кутта) ===" << endl;
    double x = a, y = y0;
    int i = 0;
    cout << fixed << setprecision(6);
    while (x <= b + 1e-9) {
        cout << "i = " << i << "; x" << i << " = " << x << "; y" << i << " = " << y << endl;
        double k1 = f(x, y);
        double k2 = f(x + h / 2.0, y + h * k1 / 2.0);
        double k3 = f(x + h / 2.0, y + h * k2 / 2.0);
        double k4 = f(x + h, y + h * k3);
        y = y + (h / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
        x += h;
        i++;
    }
    cout << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    solveRK4(f1, 0.0, 2.0, 0.0, 0.17, 1);
    solveRK4(f2, 0.0, 0.1, 0.2, 0.02, 2);
    solveRK4(f3, 0.0, 0.2, 1.0, 0.05, 3);
    system("pause");
    return 0;
}
