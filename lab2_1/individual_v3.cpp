#include <iostream>
#include <windows.h> // для русского языка
using namespace std;
#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int a[3], b[3][3];
    cout << "Введите a1, a2, a3: ";
    cin >> a[0] >> a[1] >> a[2];

    // вариант 3: b[i][j] = a[i] * a[j]
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            b[i][j] = a[i] * a[j];
            cout << b[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
