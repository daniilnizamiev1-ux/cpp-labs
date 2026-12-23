#include <iostream>
#include <windows.h>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

const int MAX_STUDENTS = 50;
string names[MAX_STUDENTS];
int grades[MAX_STUDENTS];
int studentCount = 0;

// читает целое число от min до max, повторяет при ошибке
int readInt(string text, int min, int max) {
    int value;
    while (true) {
        cout << text;
        cin >> value;
        if (cin.eof()) return 0;
        bool ok = !cin.fail() && value >= min && value <= max;
        cin.clear();
        cin.ignore(10000, '\n');
        if (ok) return value;
        cout << "Ошибка ввода, попробуйте ещё раз." << endl;
    }
}

string readName(string text) {
    string name;
    cout << text;
    getline(cin, name);
    return name;
}

void showMenu() {
    cout << "\n=== БАЗА ДАННЫХ СТУДЕНТОВ ===\n"
         << "1. Добавить студента\n2. Показать всех\n3. Средний балл\n"
         << "4. Лучший студент\n5. Худший студент\n6. Сортировать по оценкам\n"
         << "7. Найти студента\n8. Удалить студента\n9. Показать отличников\n"
         << "10. Показать двоечников\n11. Сохранить в файл\n0. Выход\n";
}

bool isEmpty() {
    if (studentCount == 0) cout << "База пуста!" << endl;
    return studentCount == 0;
}

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "База заполнена!" << endl;
        return;
    }
    names[studentCount] = readName("Введите имя: ");
    grades[studentCount] = readInt("Введите оценку (0-100): ", 0, 100);
    studentCount++;
    cout << "Студент добавлен!" << endl;
}

void printHeader() {
    cout << left << setw(4) << "№" << setw(20) << "Имя" << "Оценка" << endl;
    cout << "------------------------------" << endl;
}

void printRow(int number, int i) {
    cout << left << setw(4) << number << setw(20) << names[i] << grades[i] << endl;
}

// выводит студентов с оценками от min до max
void showRange(int min, int max) {
    if (isEmpty()) return;
    int number = 0;
    printHeader();
    for (int i = 0; i < studentCount; i++)
        if (grades[i] >= min && grades[i] <= max) printRow(++number, i);
    if (number == 0) cout << "Таких студентов нет" << endl;
}

void showAll() {
    showRange(0, 100);
}

void getAverage() {
    if (isEmpty()) return;
    int sum = 0;
    for (int i = 0; i < studentCount; i++) sum += grades[i];
    cout << "Средний балл группы: " << fixed << setprecision(2)
         << (double)sum / studentCount << endl;
}

void showBest() {
    if (isEmpty()) return;
    int best = 0;
    for (int i = 1; i < studentCount; i++)
        if (grades[i] > grades[best]) best = i;
    cout << "Лучший студент: " << names[best] << " (" << grades[best] << ")" << endl;
}

void showWorst() {
    if (isEmpty()) return;
    int worst = 0;
    for (int i = 1; i < studentCount; i++)
        if (grades[i] < grades[worst]) worst = i;
    cout << "Худший студент: " << names[worst] << " (" << grades[worst] << ")" << endl;
}

void sortByGrade() {
    if (isEmpty()) return;
    for (int i = 0; i < studentCount - 1; i++) {
        for (int j = 0; j < studentCount - i - 1; j++) {
            if (grades[j] < grades[j + 1]) {
                swap(grades[j], grades[j + 1]);
                swap(names[j], names[j + 1]);
            }
        }
    }
    cout << "Отсортировано!" << endl;
    showAll();
}

// возвращает номер студента в массиве или -1
int findIndex(string name) {
    for (int i = 0; i < studentCount; i++)
        if (names[i] == name) return i;
    return -1;
}

void findStudent() {
    if (isEmpty()) return;
    int i = findIndex(readName("Введите имя для поиска: "));
    if (i == -1) cout << "Студент не найден" << endl;
    else cout << "Найден: " << names[i] << " (" << grades[i] << ")" << endl;
}

void deleteStudent() {
    if (isEmpty()) return;
    int i = findIndex(readName("Введите имя для удаления: "));
    if (i == -1) {
        cout << "Студент не найден" << endl;
        return;
    }
    for (int j = i; j < studentCount - 1; j++) {
        names[j] = names[j + 1];
        grades[j] = grades[j + 1];
    }
    studentCount--;
    cout << "Студент удалён" << endl;
}

void saveToFile() {
    ofstream file("students.txt");
    if (!file) {
        cout << "Не удалось открыть файл" << endl;
        return;
    }
    for (int i = 0; i < studentCount; i++)
        file << names[i] << " " << grades[i] << endl;
    cout << "Сохранено в students.txt" << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;
    do {
        showMenu();
        choice = readInt("Ваш выбор: ", 0, 11);
        switch (choice) {
            case 1: addStudent(); break;
            case 2: showAll(); break;
            case 3: getAverage(); break;
            case 4: showBest(); break;
            case 5: showWorst(); break;
            case 6: sortByGrade(); break;
            case 7: findStudent(); break;
            case 8: deleteStudent(); break;
            case 9: showRange(90, 100); break;
            case 10: showRange(0, 59); break;
            case 11: saveToFile(); break;
        }
    } while (choice != 0);
    return 0;
}
