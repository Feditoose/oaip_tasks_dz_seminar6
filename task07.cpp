#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите строку для сжатия: ";
    cin.getline(str, 1000);

    int length = strlen(str);

    // Если строка пустая
    if (length == 0) {
        cout << "Результат: " << endl;
        return 0;
    }

    char result[2000] = ""; // Результирующая строка (может быть в 2 раза длиннее)
    int resultIndex = 0;

    int count = 1;
    char currentChar = str[0];

    for (int i = 1; i <= length; i++) {
        // Если текущий символ совпадает с предыдущим или это конец строки
        if (i < length && str[i] == currentChar) {
            count++;
        } else {
            // Добавляем символ и количество в результат
            result[resultIndex++] = currentChar;

            // Преобразуем число в строку и добавляем посимвольно
            char countStr[10];
            int numDigits = 0;
            int temp = count;

            // Преобразуем число в строку
            while (temp > 0) {
                countStr[numDigits++] = '0' + (temp % 10);
                temp /= 10;
            }

            // Записываем цифры в обратном порядке
            for (int j = numDigits - 1; j >= 0; j--) {
                result[resultIndex++] = countStr[j];
            }

            // Сбрасываем счетчик для нового символа
            if (i < length) {
                currentChar = str[i];
                count = 1;
            }
        }
    }

    result[resultIndex] = '\0'; // Завершаем строку

    cout << "Результат: " << result << endl;

    return 0;
}