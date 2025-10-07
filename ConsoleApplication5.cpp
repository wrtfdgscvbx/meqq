#include <iostream>
#include <cmath>
#include <string>
using namespace std;

#define COLS 3 // количество столбцов в матрице (можно менять)

//  Функция 1: Поиск значения в матрице (O(n²))
void findValueInMatrix(int matrix[][COLS], int rows, int target) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] == target) {
                cout << "Found at: (" << i << ", " << j << ")" << endl;
                return; // выход при нахождении
            }
        }
    }
    cout << "Not found" << endl;
}

// Функция 2: Подсчёт «особых пар» (O(n²))
void countSpecialPairs(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] + arr[j] == 100) {
                count++;
            }
        }
    }
    cout << "Number of special pairs: " << count << endl;
}

//  Функция 3: Степени двойки (O(log n))
void printPowersOfTwo(int n) {
    int power = 1;
    cout << "Powers of 2 up to " << n << ": ";
    while (power <= n) {
        cout << power << " ";
        power *= 2;
    }
    cout << endl;
}

//  Функция 4: Сумма цифр числа (O(log n))
void sumOfDigits(int number) {
    int sum = 0;
    int n = number;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    cout << "Sum of digits: " << sum << endl;
}

//  Практическое сравнение алгоритмов A (O(n)) и B (O(n²))
void complexityComparison() {
    cout << "\n=== Практическое сравнение сложности ===" << endl;

    double timeA_1000 = 1.0; // Алгоритм A: 1000 элементов = 1 мс
    double perElementA = timeA_1000 / 1000.0; // 1 операция = 0.001 мс

    cout << "\nАлгоритм A (O(n)):" << endl;
    cout << "2000 элементов ≈ " << 2000 * perElementA << " мс" << endl;
    cout << "3000 элементов ≈ " << 3000 * perElementA << " мс" << endl;

    cout << "\nАлгоритм B (O(n²)):" << endl;
    double timeB_1000 = pow(1000, 2) * perElementA / 1000.0; // = 1 секунда
    double timeB_2000 = pow(2000, 2) * perElementA / 1000.0; // = 4 секунды

    cout << "1000 элементов ≈ " << timeB_1000 << " секунд" << endl;
    cout << "2000 элементов ≈ " << timeB_2000 << " секунд" << endl;

    cout << "\nДля массива из 100000 элементов:" << endl;
    double timeA_100k = 100000 * perElementA;
    double timeB_100k = pow(100000, 2) * perElementA / 1000.0;

    cout << "Алгоритм A ≈ " << timeA_100k << " мс" << endl;
    cout << "Алгоритм B ≈ " << timeB_100k / 1000.0 / 60.0 << " минут" << endl;
    cout << "Вывод: для больших данных лучше использовать O(n)." << endl;
}

//  Примеры из реальной жизни
void realLifeExamples() {
    cout << "\n=== Примеры из реальной жизни ===" << endl;

    cout << "\nO(n): Проверка билетов в автобусе." << endl;
    cout << "Контролёр проходит по каждому пассажиру один раз — время растёт линейно." << endl;

    cout << "\nO(n²): Проверка дружбы между всеми учениками в классе." << endl;
    cout << "Каждый сравнивается с каждым, количество проверок растёт квадратично." << endl;
}

//  Главное меню
int main() {
    system("chcp 1251 > nul");

    int choice;
    do {
        cout << "\n================ МЕНЮ =================" << endl;
        cout << "1. Поиск значения в матрице (O(n²))" << endl;
        cout << "2. Подсчёт «особых пар» (O(n²))" << endl;
        cout << "3. Вывод степеней двойки (O(log n))" << endl;
        cout << "4. Сумма цифр числа (O(log n))" << endl;
        cout << "5. Практическое сравнение сложности" << endl;
        cout << "6. Примеры из реальной жизни" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            int matrix[3][COLS] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
            int target;
            cout << "Введите число для поиска: ";
            cin >> target;
            findValueInMatrix(matrix, 3, target);
            break;
        }
        case 2: {
            int arr[] = { 10, 90, 50, 50, 60, 40, 20, 80 };
            countSpecialPairs(arr, 8);
            break;
        }
        case 3: {
            int n;
            cout << "Введите число n: ";
            cin >> n;
            printPowersOfTwo(n);
            break;
        }
        case 4: {
            int num;
            cout << "Введите число: ";
            cin >> num;
            sumOfDigits(num);
            break;
        }
        case 5:
            complexityComparison();
            break;
        case 6:
            realLifeExamples();
            break;
        case 0:
            cout << "Выход из программы..." << endl;
            break;
        default:
            cout << "Неверный выбор, попробуйте снова!" << endl;
        }

    } while (choice != 0);

    return 0;
}