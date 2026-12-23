// Задание 4. Перевод десятичного числа в двоичное
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Rus");

    char ch[20]; // введённое число в виде строки
    cout << "Введите десятичное число: ";
    cin.width(20); // защита от переполнения массива
    cin >> ch;

    int n = atoi(ch); // строка -> число
    if (n < 0)
    {
        cout << "Введите неотрицательное число\n";
        return 1;
    }

    string binary;
    do
    {
        binary = char('0' + n % 2) + binary; // остаток добавляем слева
        n /= 2;
    } while (n > 0);

    cout << "Двоичное представление: " << binary << "\n";
    return 0;
}
