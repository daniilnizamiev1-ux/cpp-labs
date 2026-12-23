// Задание 1. Сложение дробей
#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Rus");

    int a, b, c, d;
    char slash; // для символа '/'

    cout << "Введите первую дробь: ";
    cin >> a >> slash >> b;
    cout << "Введите вторую дробь: ";
    cin >> c >> slash >> d;

    if (b == 0 || d == 0)
    {
        cout << "Ошибка: знаменатель не может быть равен 0\n";
        return 1;
    }

    cout << "Сумма равна: " << a * d + b * c << "/" << b * d << "\n";
    return 0;
}
