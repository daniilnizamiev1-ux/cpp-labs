#include <iostream>
#include <windows.h> // для русского языка
#include <cmath>
using namespace std;
#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

double dist(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

// площадь треугольника по формуле Герона
double area(double a, double b, double c) {
    double p = (a + b + c) / 2;
    double s = p * (p - a) * (p - b) * (p - c);
    return s > 0 ? sqrt(s) : 0;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double x[3], y[3], px, py;
    for (int i = 0; i < 3; i++) {
        cout << "Введите x и y вершины " << i + 1 << ": ";
        cin >> x[i] >> y[i];
    }
    cout << "Введите x и y точки внутри треугольника: ";
    cin >> px >> py;

    double minH = 0;
    for (int i = 0; i < 3; i++) {
        int next = (i + 1) % 3;
        double side = dist(x[i], y[i], x[next], y[next]);
        double d1 = dist(px, py, x[i], y[i]);
        double d2 = dist(px, py, x[next], y[next]);
        double h = 2 * area(side, d1, d2) / side; // высота к стороне
        if (i == 0 || h < minH) minH = h;
    }
    cout << "Расстояние до ближайшей стороны = " << minH << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
