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

    const int N = 4;
    int A[N][N];
    srand(time(0));
    cout << "Исходный массив:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 10;
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Результат:" << endl;
    for (int i = 0; i < N; i++) {
        int diag = A[i][i]; // запоминаем до изменения строки
        for (int j = 0; j < N; j++) {
            A[i][j] += diag;
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
