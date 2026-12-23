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

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double x[10], y[10];
    for (int i = 0; i < 10; i++) {
        cout << "Введите x и y вершины " << i + 1 << ": ";
        cin >> x[i] >> y[i];
    }

    double P = 0;
    for (int i = 0; i < 10; i++) {
        int next = (i + 1) % 10; // после 10-й вершины идёт 1-я
        P += dist(x[i], y[i], x[next], y[next]);
    }
    cout << "Периметр = " << P << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
