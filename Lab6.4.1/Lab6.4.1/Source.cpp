#include <iostream>
#include <iomanip>
using namespace std;

// ===== Функція для введення масиву =====
void InputArray(double* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
}

// ===== Функція для виведення масиву =====
void PrintArray(const double* arr, int n) {
    for (int i = 0; i < n; i++)
        cout << setw(8) << arr[i];
    cout << endl;
}

// ===== Функція для знаходження мінімального елемента =====
double FindMin(const double* arr, int n) {
    double minVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < minVal)
            minVal = arr[i];
    return minVal;
}

// ===== Функція для обчислення суми між першим і останнім додатними =====
double SumBetweenPositives(const double* arr, int n) {
    int first = -1, last = -1;
    for (int i = 0; i < n; i++)
        if (arr[i] > 0) {
            if (first == -1) first = i;
            last = i;
        }

    double sum = 0.0;
    if (first != -1 && last != -1 && last - first > 1) {
        for (int i = first + 1; i < last; i++)
            sum += arr[i];
    }
    return sum;
}

// ===== Функція для перестановки нулів на початок =====
void MoveZerosToFront(double* arr, int n) {
    double* temp = new double[n];
    int index = 0;

    // Спочатку нулі
    for (int i = 0; i < n; i++)
        if (arr[i] == 0)
            temp[index++] = arr[i];

    // Потім всі інші елементи
    for (int i = 0; i < n; i++)
        if (arr[i] != 0)
            temp[index++] = arr[i];

    // Копіюємо назад у arr
    for (int i = 0; i < n; i++)
        arr[i] = temp[i];

    delete[] temp;
}

// ===== Головна функція =====
int main() {
    int n;
    setlocale(LC_ALL, "ukr");
    cout << "Введіть кількість елементів n = ";
    cin >> n;

    double* arr = new double[n];

    InputArray(arr, n);

    cout << "\nПочатковий масив:" << endl;
    PrintArray(arr, n);

    double minVal = FindMin(arr, n);
    cout << "\nМінімальний елемент: " << minVal << endl;

    double sum = SumBetweenPositives(arr, n);
    cout << "Сума між першим і останнім додатними: " << sum << endl;

    MoveZerosToFront(arr, n);
    cout << "\nМасив після перестановки нулів:" << endl;
    PrintArray(arr, n);

    delete[] arr;
    return 0;
}