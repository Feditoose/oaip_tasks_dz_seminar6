#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

void caesarCipher(char str[], int shift) {
    int length = strlen(str);

    for (int i = 0; i < length; i++) {
        if (isalpha(str[i])) {
            char base = isupper(str[i]) ? 'A' : 'a';
            int shifted = (str[i] - base + shift) % 26;
            if (shifted < 0) {
                shifted += 26;
            }
            str[i] = shifted + base;
        }
    }
}

int main() {
    char str[1000];
    int shift;
    int choice;

    cout << "1 - Шифрование" << endl;
    cout << "2 - Дешифрование" << endl;
    cout << "Выберите режим: ";
    cin >> choice;
    cin.ignore(); // очистка буфера

    cout << "Введите текст: ";
    cin.getline(str, 1000);

    cout << "Введите сдвиг: ";
    cin >> shift;

    if (choice == 2) {
        shift = -shift; // для дешифрования используем отрицательный сдвиг
    }

    caesarCipher(str, shift);

    cout << "Результат: " << str << endl;

    return 0;
}