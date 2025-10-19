#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите текст: ";
    cin.getline(str, 1000);
    
    int length = strlen(str);
    bool newSentence = true; // Флаг начала нового предложения
    
    for (int i = 0; i < length; i++) {
        // Если это начало нового предложения и символ - буква
        if (newSentence && isalpha(str[i])) {
            str[i] = toupper(str[i]); // Делаем заглавной
            newSentence = false; // Сбрасываем флаг
        } else {
            str[i] = tolower(str[i]); // Остальные символы делаем строчными
        }
        
        // Проверяем конец предложения
        if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            newSentence = true; // Устанавливаем флаг для следующего предложения
        }
    }
    
    cout << "Результат: " << str << endl;
    
    return 0;
}