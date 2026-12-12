#include "Functions.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>

using namespace std;

// Формування масиву випадковими числами
void fillArray(int p[], int n)
{
    for (int i = 0; i < n; i++)
    {
        p[i] = rand() % 55 - 20;
    }
}

// Виведення масиву
void printArray(const int p[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(4) << p[i];
    }
    cout << endl;
}

// Підрахунок кількості від'ємних парних елементів
int countNegativeEven(const int p[], int n)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (p[i] < 0 && p[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}

// Обчислення суми від'ємних парних елементів
int sumNegativeEven(const int p[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (p[i] < 0 && p[i] % 2 == 0)
        {
            sum += p[i];
        }
    }

    return sum;
}

// Заміна від'ємних парних елементів нулями
void replaceNegativeEven(int p[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (p[i] < 0 && p[i] % 2 == 0)
        {
            p[i] = 0;
        }
    }
}
