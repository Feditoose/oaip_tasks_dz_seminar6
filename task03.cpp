#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите строку: ";
    cin.getline(str, 1000);

    int length = strlen(str);
    int writeIndex = 0; // Индекс для записи

    for (int readIndex = 0; readIndex < length; readIndex++) {
        // Если символ не цифра, копируем его
        if (!isdigit(str[readIndex])) {
            str[writeIndex] = str[readIndex];
            writeIndex++;
        }
    }

    // Добавляем завершающий нулевой символ
    str[writeIndex] = '\0';

    cout << "Результат: " << str << endl;

    return 0;
}