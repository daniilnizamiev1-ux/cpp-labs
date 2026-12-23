#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
using namespace std;

// вариант 3: разность между максимальным и минимальным элементами
void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) arr[i] = rand() % 100;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

int getDifference(int arr[], int size) {
    int max = arr[0], min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }
    return max - min;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    const int SIZE = 12;
    int arr[SIZE];
    fillArray(arr, SIZE);
    cout << "Массив: ";
    printArray(arr, SIZE);
    cout << "Разность max - min = " << getDifference(arr, SIZE) << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.get();
    return 0;
}
