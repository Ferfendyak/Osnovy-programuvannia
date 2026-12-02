#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

const int MAX_N = 100;

void printArray(const int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void findNeighbourSum(const int arr[], int n)
{
    bool found = false;
    for (int i = 1; i < n - 1; i++)
    {
        if (arr[i] == arr[i - 1] + arr[i + 1])
        {
            cout << "Елемент arr[" << i << "] = " << arr[i]
                 << " дорівнює сумі сусідів " << arr[i - 1] << " + " << arr[i + 1] << endl;
            found = true;
        }
    }
    if (!found)
        cout << "Такого елемента не існує" << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    int n;
    int a[MAX_N], b[MAX_N];

    cout << "Введіть кількість елементів масиву n (3..100): ";
    cin >> n;
    while (n < 3 || n > MAX_N)
    {
        cout << "Некоректне значення. Введіть n від 3 до 100: ";
        cin >> n;
    }

    for (int i = 0; i < n; i++)
        a[i] = rand() % 21 - 10;
    cout << "\nа) Масив, заповнений випадковими числами:" << endl;
    printArray(a, n);
    findNeighbourSum(a, n);

    cout << "\nб) Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "b[" << i << "] = ";
        cin >> b[i];
    }
    cout << "Введений масив:" << endl;
    printArray(b, n);
    findNeighbourSum(b, n);

    return 0;
}
