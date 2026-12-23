// Задание 3. Вычисление функции y = x^2 + 3x - 5
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Rus");

    srand(time(0));
    int x = rand() % 100; // случайное число от 0 до 99
    int y = x * x + 3 * x - 5;

    cout << "x = " << x << "\n";
    cout << "y = " << y << "\n";
    return 0;
}
