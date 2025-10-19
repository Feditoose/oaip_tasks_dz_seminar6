#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите предложение: ";
    cin.getline(str, 1000);
    
    int length = strlen(str);
    int start = 0; // Начало текущего слова
    
    for (int i = 0; i <= length; i++) {
        // Если текущий символ - пробел или конец строки, значит слово закончилось
        if (str[i] == ' ' || str[i] == '\0') {
            // Переворачиваем слово от start до i-1
            int left = start;
            int right = i - 1;
            
            while (left < right) {
                swap(str[left], str[right]);
                left++;
                right--;
            }
            
            // Устанавливаем начало следующего слова
            start = i + 1;
        }
    }
    
    cout << "Результат: " << str << endl;
    
    return 0;
}