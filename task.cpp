#include <iostream>
using namespace std;

void fillArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        a[i] = (i * 6 + 9) % 100;
    }
}

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void bubbleSort(int a[], int n, int& C, int& M) {
    C = 0;
    M = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            C++;
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                M++;
            }
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите размер массива n: ";
    cin >> n;

    int a[100];

    fillArray(a, n);

    cout << "\nИсходный массив:\n";
    printArray(a, n);

    int C, M;
    bubbleSort(a, n, C, M);

    cout << "\nОтсортированный массив:\n";
    printArray(a, n);

    cout << "\nКоличество сравнений C(n) = " << C << endl;
    cout << "Количество перестановок M(n) = " << M << endl;

    return 0;
}