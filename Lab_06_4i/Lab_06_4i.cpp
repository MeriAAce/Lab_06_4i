// Lab_06_4i.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 6.4
// Опрацювання та впорядкування одновимірних динамічних масивів
// Варіант 15

#include <iostream>
#include <iomanip>
#include "Functions.h"

using namespace std;

int main()
{
    int n;
    double C;

    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Некоректна кількість елементів!" << endl;
        return 1;
    }

    cout << "Введіть значення C: ";
    cin >> C;

    // Створення динамічного масиву
    double* a = new double[n];

    // Формування масиву
    fillArray(a, n);

    cout << "\nПочатковий масив:" << endl;
    cout << fixed << setprecision(2);
    printArray(a, n);

    // Підрахунок елементів, більших за C
    int count = countGreaterThanC(a, n, C);

    cout << "\nКількість елементів, більших за C: "
        << count << endl;

    // Добуток елементів після максимального за модулем
    double product = productAfterMaxAbs(a, n);

    cout << "Добуток елементів після максимального за модулем: "
        << product << endl;

    // Перетворення масиву
    rearrangeArray(a, n);

    cout << "\nПеретворений масив:" << endl;
    printArray(a, n);

    // Звільнення пам'яті
    delete[] a;

    return 0;
}