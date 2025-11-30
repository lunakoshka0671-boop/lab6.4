#include <iostream>
#include <iomanip>
using namespace std;

// ===== Рекурсивне введення масиву =====
void InputArray(double* arr, int n, int i = 0) {
    if (i == n) return;
    cout << "arr[" << i << "] = ";
    cin >> arr[i];
    InputArray(arr, n, i + 1);
}

// ===== Рекурсивне виведення масиву =====
void PrintArray(const double* arr, int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(8) << arr[i];
    PrintArray(arr, n, i + 1);
}

// ===== Рекурсивне знаходження мінімального елемента =====
double FindMin(const double* arr, int n, int i = 0) {
    if (i == n - 1) return arr[i];
    double minRest = FindMin(arr, n, i + 1);
    return (arr[i] < minRest) ? arr[i] : minRest;
}

// ===== Рекурсивна сума між першим і останнім додатними =====
double SumBetweenPositives(const double* arr, int n, int i = 0, int first = -1, int last = -1) {
    if (i == n) {
        // якщо перших або останніх додатних немає, повертаємо 0
        if (first == -1 || last == -1 || last - first <= 1) return 0;
        // обчислюємо суму між ними
        double sum = 0;
        for (int j = first + 1; j < last; j++)
            sum += arr[j];
        return sum;
    }
    if (arr[i] > 0) {
        if (first == -1) first = i;
        last = i;
    }
    return SumBetweenPositives(arr, n, i + 1, first, last);
}

// ===== Рекурсивне переставлення нулів на початок =====
void MoveZerosToFront(const double* arr, double* temp, int n, int i = 0, int index = 0) {
    if (i == n) {
        // другий прохід: копіюємо всі не нулі
        for (int j = 0; j < n; j++)
            if (arr[j] != 0)
                temp[index++] = arr[j];
        return;
    }
    if (arr[i] == 0) temp[index++] = arr[i];
    MoveZerosToFront(arr, temp, n, i + 1, index);
}

// ===== Головна функція =====
int main() {
    int n;
    setlocale(LC_ALL, "ukr");
    cout << "Введіть кількість елементів n = ";
    cin >> n;

    double* arr = new double[n];
    double* temp = new double[n]; // для перестановки нулів

    InputArray(arr, n);

    cout << "\nПочатковий масив:" << endl;
    PrintArray(arr, n);

    double minVal = FindMin(arr, n);
    cout << "\nМінімальний елемент: " << minVal << endl;

    double sum = SumBetweenPositives(arr, n);
    cout << "Сума між першим і останнім додатними: " << sum << endl;

    MoveZerosToFront(arr, temp, n);
    // копіюємо результат назад у arr
    for (int i = 0; i < n; i++) arr[i] = temp[i];

    cout << "\nМасив після перестановки нулів:" << endl;
    PrintArray(arr, n);

    delete[] arr;
    delete[] temp;
    return 0;
}