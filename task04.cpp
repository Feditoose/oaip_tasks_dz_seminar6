#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char A[1000], B[1000];
    
    cout << "Введите строку A: ";
    cin.getline(A, 1000);
    
    cout << "Введите строку B: ";
    cin.getline(B, 1000);
    
    int lenA = strlen(A);
    int lenB = strlen(B);
    bool allFound = true;
    
    // Проверяем каждый символ из B
    for (int i = 0; i < lenB; i++) {
        bool found = false;
        
        // Ищем текущий символ из B в строке A
        for (int j = 0; j < lenA; j++) {
            if (B[i] == A[j]) {
                found = true;
                break;
            }
        }
        
        // Если символ не найден в A
        if (!found) {
            allFound = false;
            break;
        }
    }
    
    if (allFound) {
        cout << "Да" << endl;
    } else {
        cout << "Нет" << endl;
    }
    
    return 0;
}