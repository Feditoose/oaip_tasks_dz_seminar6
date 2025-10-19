#include <iostream>
#include <cstring>

using namespace std;

// Функция для проверки уникальности символов в подстроке
bool hasUniqueChars(char* substr, int k) {
    for (int i = 0; i < k; i++) {
        for (int j = i + 1; j < k; j++) {
            if (substr[i] == substr[j]) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    char str[1000];
    int k;
    
    cout << "Введите строку: ";
    cin.getline(str, 1000);
    
    cout << "Введите k: ";
    cin >> k;
    
    int length = strlen(str);
    
    if (k > length) {
        cout << "k больше длины строки!" << endl;
        return 0;
    }
    
    cout << "Подстроки длины " << k << " с уникальными символами:" << endl;
    
    bool found = false;
    
    // Проходим по всем возможным подстрокам длины k
    for (int i = 0; i <= length - k; i++) {
        // Создаем временную подстроку для проверки
        char substring[k + 1];
        
        // Копируем подстроку
        for (int j = 0; j < k; j++) {
            substring[j] = str[i + j];
        }
        substring[k] = '\0'; // Завершаем строку
        
        // Проверяем уникальность символов
        if (hasUniqueChars(substring, k)) {
            cout << substring << endl;
            found = true;
        }
    }
    
    if (!found) {
        cout << "Подстрок с уникальными символами не найдено" << endl;
    }
    
    return 0;
}