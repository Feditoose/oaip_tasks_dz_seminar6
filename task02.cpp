#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите строку: ";
    cin.getline(str, 1000);

    int length = strlen(str);
    int uniqueCount = 0;

    cout << "Уникальные символы: ";

    for (int i = 0; i < length; i++) {
        bool isUnique = true;

        // Проверяем, встречался ли текущий символ ранее
        for (int j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                isUnique = false;
                break;
            }
        }

        // Если символ уникальный, увеличиваем счетчик и выводим его
        if (isUnique) {
            if (uniqueCount > 0) {
                cout << ", ";
            }
            cout << str[i];
            uniqueCount++;
        }
    }

    cout << "\nКоличество уникальных символов: " << uniqueCount << endl;

    return 0;
}