#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char str1[100], str2[100];
    
    cout << "Введите первую строку: ";
    cin.getline(str1, 100);
    
    cout << "Введите вторую строку: ";
    cin.getline(str2, 100);
    
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    
    // Создаем динамический массив dp
    int** dp = new int*[len1 + 1];
    for (int i = 0; i <= len1; i++) {
        dp[i] = new int[len2 + 1](); // Инициализируем нулями
    }
    
    int maxLength = 0; // Длина наибольшей общей подстроки
    int endIndex = 0;  // Конечный индекс в str1
    
    // Заполняем массив dp
    for (int i = 1; i <= len1; i++) {
        for (int j = 1; j <= len2; j++) {
            if (str1[i - 1] == str2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > maxLength) {
                    maxLength = dp[i][j];
                    endIndex = i - 1;
                }
            } else {
                dp[i][j] = 0;
            }
        }
    }
    
    // Выводим результат
    if (maxLength > 0) {
        cout << "Наибольшая общая подстрока: ";
        for (int i = endIndex - maxLength + 1; i <= endIndex; i++) {
            cout << str1[i];
        }
        cout << endl;
        cout << "Длина: " << maxLength << endl;
    } else {
        cout << "Общих подстрок не найдено" << endl;
    }
    
    // Освобождаем память
    for (int i = 0; i <= len1; i++) {
        delete[] dp[i];
    }
    delete[] dp;
    
    return 0;
}