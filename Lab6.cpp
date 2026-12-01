#include <iostream>
#include <cmath>
#include <string>

using namespace std;

// Array24. Дан цілочисельний масив розміру N, що не містить однакових чисел.
// Перевірити, чи утворюють його елементи арифметичну прогресію
// (див. Завдання Array3). Якщо утворюють, то вивести 
// різницю прогресії, якщо немає - вивести 0.
void Array24(); // завдання 1 декларація функці

// Array65. Дано масив A розміру N і ціле число K (1 ≤ K ≤ N).
// Перетворити масив, збільшивши кожен його лемент на початкове значення елемента AK.
void Array65();// завдання 2 декларація функці

// Декларації допоміжних функцій введення для завдання 4 (щоб main їх бачив)
int getValidInt(const string& prompt, int minVal, int maxVal);
double getValidDouble(const string& prompt);

const int MAX_SIZE = 50;

int main() {
    
    int menu; 
    
    do {
        cout << "================ МЕНЮ ================" << endl;
        cout << "1 - Завдання 1" << endl;
        cout << "2 - Завдання 2" << endl;
        cout << "-1 - Вихід з програми" << endl;
        
        menu = getValidInt("Оберіть пункт меню: ", -1, 2);
        
        switch (menu) {
            case 1: Array24(); break; // 1 - завдання 1
            case 2: Array65(); break; // 2 - завдання 2
            case -1: cout << "Вихід з програми..." << endl; // -1 - вихід
                break;
            default: 
                cout << "Неправильний номер завдання!" << endl; // повідомлення про помилку
        }
    } while (menu != -1); // умова виконання: поки не -1
    
    return 0;
}

// Функція для безпечного введення цілого числа з перевіркою обмежень
int getValidInt(const string& prompt, int minVal, int maxVal) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= minVal && value <= maxVal) {
            return value;
        } else {
            cout << "Помилка введення! Введіть ціле число від " << minVal << " до " << maxVal << "." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
}

// Функція для безпечного введення дійсного числа
double getValidDouble(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            return value;
        } else {
            cout << "Помилка введення! Введіть дійсне число." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
}


void Array24() {
    cout << "================ Array24. ================" << endl;
    
    // Введення розміру масиву
    int n = getValidInt("Введіть розмір масиву N (2-50): ", 2, MAX_SIZE);
    
    // Декларація цілочисельного масиву
    int arr[MAX_SIZE];
    
    // Введення елементів масиву
    for (int i = 0; i < n; i++) {
        arr[i] = getValidInt("Елемент [" + to_string(i + 1) + "] = ", -1000000, 1000000);
    }
    
    // Виведення всього масиву у рядок в порядку зростання індексів
    cout << "Введений масив: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Перевірка, чи утворюють елементи арифметичну прогресію
    int d = arr[1] - arr[0]; // потенційна різниця прогресії
    bool isProgression = true;
    
    for (int i = 2; i < n; i++) {
        if (arr[i] - arr[i - 1] != d) {
            isProgression = false;
            break; // якщо різниця не збігається, далі перевіряти немає сенсу
        }
    }
// Виведення результату
    if (isProgression) {
        cout << "Елементи утворюють арифметичну прогресію. Різниця: " << d << endl;
    } else {
        cout << "Елементи не утворюють арифметичну прогресію. Результат: 0" << endl;
    }
}

void Array65() {
    cout << "================ Array65. ================" << endl;
    
    // Введення розміру масиву 
    int n = getValidInt("Введіть розмір масиву N (2-50): ", 2, MAX_SIZE);
    
    // Декларація масиву A
    double A[MAX_SIZE];
    
    // Введення елементів масиву
    for (int i = 0; i < n; i++) {
        A[i] = getValidDouble("Елемент A[" + to_string(i + 1) + "] = ");
    }
    
    // Введення цілого числа K (1 <= K <= N)
    int k = getValidInt("Введіть ціле число K (1-" + to_string(n) + "): ", 1, n);
    
    // Виведення заданого масиву
    cout << "Заданий масив: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
    
    // Зберігаємо початкове значення елемента A_K 
    double initial_ak = A[k - 1];
    
    // Перетворення масиву без використання допоміжних масивів
    for (int i = 0; i < n; i++) {
        A[i] += initial_ak;
    }
    
    // Виведення зміненого масиву
    cout << "Змінений масив: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}
