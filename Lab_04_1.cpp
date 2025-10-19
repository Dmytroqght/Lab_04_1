// Lab_04_1.cpp
// Ганжа Дмитро
// Лабораторна робота №4.1
// Цикли
// Варіант 11

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int k, n, i;
    double sum;
    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;
    sum = 0;
    i = k;
    while (i <= n)
    {
        sum += (1 + 1 + i * i) / (i * i);
        i++;
    }
    cout << sum << endl;
    sum = 0;
    i = k;
    do {
        sum += (1 + 1 + i * i) / (i * i);
        i++;
    } while (i <= n);
    cout << sum << endl;
    sum = 0;
    for (i = k; i <= n; i++)
    {
        sum += (1 + 1 + i * i) / (i * i);
    }
    cout << sum << endl;
    sum = 0;
    for (i = n; i >= k; i--)
    {
        sum += (1 + 1 + i * i) / (i * i);
    }
    cout << sum << endl;
    return 0;
}