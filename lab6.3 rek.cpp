#include <iostream>
#include <string>
using namespace std;

int CountPositive(int* a, const int size, int i);
template <typename T>
int CountPositive(T* a, const int size, int i);

int main()
{
    const int n = 10;
    int a[n] = { -1, 2, -3, 4, 0, 6, -7, 8, 9, -10 };
    int c1 = CountPositive(a, n, 0);
    cout << "CountPositive(a, n) = " << c1 << endl;

    int c2 = CountPositive<int>(a, n, 0);
    cout << "CountPositive<int>(a, n) = " << c2 << endl;

    double b[n] = { -1.1, 2.2, -3.3, 0.0, 5.5, 6.6, -7.7, 8.8, -9.9, 10.0 };
    int c3 = CountPositive<double>(b, n, 0);
    cout << "CountPositive<double>(b, n) = " << c3 << endl;

    return 0;
}

// Рекурсивна функція для масиву цілих чисел
int CountPositive(int* a, const int size, int i)
{
    if (i < size)
        return (a[i] > 0 ? 1 : 0) + CountPositive(a, size, i + 1);
    else
        return 0;
}

// Шаблонна рекурсивна функція для універсальних типів
template <typename T>
int CountPositive(T* a, const int size, int i)
{
    if (i < size)
        return (a[i] > 0 ? 1 : 0) + CountPositive<T>(a, size, i + 1);
    else
        return 0;
}