#include "Functions.h"
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// Формування масиву
void fillArray(double* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

// Виведення масиву
void printArray(const double* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(8) << a[i];
    }
    cout << endl;
}

// Підрахунок елементів, більших за C
int countGreaterThanC(const double* a, int n, double C)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > C)
            count++;
    }

    return count;
}

// Добуток елементів після максимального за модулем
double productAfterMaxAbs(const double* a, int n)
{
    int maxIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (fabs(a[i]) > fabs(a[maxIndex]))
            maxIndex = i;
    }

    double product = 1.0;

    for (int i = maxIndex + 1; i < n; i++)
    {
        product *= a[i];
    }

    return product;
}

// Перетворення масиву зі збереженням відносного порядку
void rearrangeArray(double* a, int n)
{
    double* temp = new double[n];
    int k = 0;

    // Спочатку від'ємні елементи
    for (int i = 0; i < n; i++)
    {
        if (a[i] < 0)
        {
            temp[k] = a[i];
            k++;
        }
    }

    // Потім додатні та нульові елементи
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 0)
        {
            temp[k] = a[i];
            k++;
        }
    }

    // Копіювання результату до початкового масиву
    for (int i = 0; i < n; i++)
    {
        a[i] = temp[i];
    }

    delete[] temp;
}