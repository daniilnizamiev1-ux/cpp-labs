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

    static int mas[100][100];
    static int m1[10000];
    srand(time(0));

    // заполняем mas и переписываем его в одномерный m1
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            mas[i][j] = rand() % 100;
            m1[i * 100 + j] = mas[i][j];
        }
    }
    cout << "До изменения: mas[0][0] = " << mas[0][0] << endl;

    m1[0] = 500; // меняем данные в m1

    // переписываем m1 обратно в mas
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            mas[i][j] = m1[i * 100 + j];
        }
    }
    cout << "После изменения: mas[0][0] = " << mas[0][0] << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
