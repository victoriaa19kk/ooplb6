#include <iostream>
#include <string>
using namespace std;

// Шаблонна функція selectionSort (сортування вибіркою)
template <typename T>
void selectionSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // індекс мінімального елемента

        // шукаємо мінімальний елемент у невідсортованій частині
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // міняємо місцями мінімальний елемент з поточним
        swap(arr[i], arr[minIndex]);
    }
}

// Функція для виведення масиву
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Масив int
    int a[] = { 5, 2, 9, 1, 7 };
    int n1 = 5;

    cout << "Початковий масив int: ";
    printArray(a, n1);

    selectionSort(a, n1);

    cout << "Відсортований int:    ";
    printArray(a, n1);


    // Масив double
    double b[] = { 3.2, 1.1, 4.7, 0.9 };
    int n2 = 4;

    cout << "\nПочатковий масив double: ";
    printArray(b, n2);

    selectionSort(b, n2);

    cout << "Відсортований double:    ";
    printArray(b, n2);


    //Масив string
    string c[] = { "кіт", "яблуко", "hello", "ананас" };
    int n3 = 4;

    cout << "\nПочатковий масив string: ";
    printArray(c, n3);

    selectionSort(c, n3);

    cout << "Відсортований string:    ";
    printArray(c, n3);

    return 0;
}