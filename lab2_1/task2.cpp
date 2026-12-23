#include <iostream>
#include <windows.h> // для русского языка
#include <string>
using namespace std;
#ifdef _MSC_VER
#pragma execution_character_set("utf-8")
#endif

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char table[2][26]; // строчные и заглавные буквы
    char abc[52];      // они же в одну строку (как в задании 1)
    for (int j = 0; j < 26; j++) {
        table[0][j] = 'a' + j;
        table[1][j] = 'A' + j;
    }
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 26; j++)
            abc[i * 26 + j] = table[i][j];

    string text;
    cout << "Введите текст (латиницей): ";
    getline(cin, text);

    int shift = 3;
    for (int k = 0; k < (int)text.length(); k++) {
        for (int n = 0; n < 52; n++) {
            if (text[k] == abc[n]) {
                int row = n / 26;
                text[k] = abc[row * 26 + (n % 26 + shift) % 26];
                break;
            }
        }
    }
    cout << "Зашифрованный текст: " << text << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(10000, '\n');
    cin.get();
    return 0;
}
