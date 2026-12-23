#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

void fillArray(int arr[], int size) {
    for (int i = 0; i < size; i++) arr[i] = rand() % 101;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

double getAverage(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    return (double)sum / size;
}

int getMax(int arr[], int size) {
    int m = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > m) m = arr[i];
    return m;
}

int getMin(int arr[], int size) {
    int m = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] < m) m = arr[i];
    return m;
}

int countInRange(int arr[], int size, int min, int max) {
    int count = 0;
    for (int i = 0; i < size; i++)
        if (arr[i] >= min && arr[i] <= max) count++;
    return count;
}

void printHistogram(int arr[], int size) {
    const char* names[4] = {"Отлично (90-100)", "Хорошо (75-89)",
                            "Удовлетворительно (60-74)", "Неудовлетворительно (0-59)"};
    int low[4] = {90, 75, 60, 0};
    int high[4] = {100, 89, 74, 59};

    cout << "\nРаспределение оценок:" << endl;
    for (int i = 0; i < 4; i++) {
        int count = countInRange(arr, size, low[i], high[i]);
        cout << names[i] << ": ";
        for (int j = 0; j < count; j++) cout << "*";
        cout << " (" << count << ")" << endl;
    }
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// массив уже отсортирован
double getMedian(int arr[], int size) {
    if (size % 2 == 0) return (arr[size / 2 - 1] + arr[size / 2]) / 2.0;
    return arr[size / 2];
}

void printTop5(int arr[], int size) {
    cout << "Топ-5 лучших оценок: ";
    for (int i = size - 1; i >= size - 5; i--) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    const int SIZE = 20;
    int grades[SIZE];
    cout << fixed << setprecision(2);

    fillArray(grades, SIZE);
    cout << "Оценки: ";
    printArray(grades, SIZE);
    cout << "Средний балл: " << getAverage(grades, SIZE) << endl;
    cout << "Максимальная оценка: " << getMax(grades, SIZE) << endl;
    cout << "Минимальная оценка: " << getMin(grades, SIZE) << endl;

    printHistogram(grades, SIZE);

    bubbleSort(grades, SIZE);
    cout << "\nОтсортированные оценки: ";
    printArray(grades, SIZE);
    cout << "Медиана: " << getMedian(grades, SIZE) << endl;
    printTop5(grades, SIZE);

    cout << "\nНажмите Enter для выхода...";
    cin.get();
    return 0;
}
