// Задание 2. Математические функции
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Rus");

    double x;
    cout << "Введите число: ";
    cin >> x;

    double result = pow(x, 3) - exp(x);
    cout << "x^3 - e^x = " << result << "\n";
    return 0;
}
