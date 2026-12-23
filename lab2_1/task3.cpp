#include <iostream>
#include <windows.h> // для русского языка
#include <cstdlib>
#include <ctime>
using namespace std;
#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double A[5][7];
    srand(time(0));
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 7; j++) {
            A[i][j] = (rand() % 100) / 10.0;
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    int K;
    cout << "Введите K (от 2 до 12): ";
    cin >> K;

    if (K < 2 || K > 12) {
        cout << "Ошибка: K вне допустимого диапазона" << endl;
    } else {
        double sum = 0;
        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 7; j++)
                // по условию индексы начинаются с 1, поэтому +1
                if ((i + 1) + (j + 1) == K) sum += A[i][j];
        cout << "Сумма = " << sum << endl;
    }

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
