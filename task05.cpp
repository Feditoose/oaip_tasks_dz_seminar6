#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char str[1000];
    cout << "Введите строку: ";
    cin.getline(str, 1000);

    int vowels = 0;    // счетчик гласных
    int consonants = 0; // счетчик согласных

    // Строка с гласными буквами (в нижнем регистре)
    const char* vowelLetters = "aeiouy";

    int length = strlen(str);

    for (int i = 0; i < length; i++) {
        char ch = tolower(str[i]); // приводим к нижнему регистру

        // Проверяем, является ли символ буквой
        if (isalpha(ch)) {
            bool isVowel = false;

            // Проверяем, является ли буква гласной
            for (int j = 0; j < strlen(vowelLetters); j++) {
                if (ch == vowelLetters[j]) {
                    isVowel = true;
                    break;
                }
            }

            if (isVowel) {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    cout << "Гласных: " << vowels << endl;
    cout << "Согласных: " << consonants << endl;

    return 0;
}