#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

const int MAX_N = 10;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    int matrix[MAX_N][MAX_N];
    int n, k, p;

    cout << "Введіть розмір квадратної матриці n (2..10): ";
    cin >> n;
    while (n < 2 || n > MAX_N)
    {
        cout << "Некоректне значення. Введіть n від 2 до 10: ";
        cin >> n;
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            matrix[i][j] = rand() % 21 - 10;

    cout << "\nМатриця " << n << " x " << n << ":" << endl;
    cout << "        ";
    for (int j = 0; j < n; j++)
        cout << setw(5) << j;
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Рядок " << i << ":";
        for (int j = 0; j < n; j++)
            cout << setw(5) << matrix[i][j];
        cout << endl;
    }

    cout << "\nВведіть номери рядків K та P (від 0 до " << n - 1 << "): ";
    cin >> k >> p;
    while (k < 0 || k >= n || p < 0 || p >= n)
    {
        cout << "Некоректні номери. Введіть K та P від 0 до " << n - 1 << ": ";
        cin >> k >> p;
    }
    if (k > p)
    {
        int temp = k;
        k = p;
        p = temp;
    }

    if (p - k < 2)
    {
        cout << "Між рядками " << k << " та " << p << " немає жодного рядка. Сума = 0" << endl;
        return 0;
    }

    int sum = 0;
    for (int i = k + 1; i < p; i++)
        for (int j = 0; j < n; j++)
            sum += matrix[i][j];

    cout << "Сума елементів між рядками " << k << " та " << p
         << " (рядки " << k + 1 << ".." << p - 1 << ") = " << sum << endl;

    return 0;
}
