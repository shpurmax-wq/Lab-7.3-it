#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void Create(int** a, const int n, const int Low, const int High);
void Print(int** a, const int n);
void Part1_RowEqualsCol(int** a, const int n);
int Part2_SumNegRows(int** a, const int n);

int main()
{
    srand((unsigned)time(NULL));

    int n;
    cout << "n = ";
    cin >> n;

    int** a = new int* [n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];

    int Low = -9, High = 9;

    Create(a, n, Low, High);
    Print(a, n);

    cout << "k values where row k equals column k:" << endl;
    Part1_RowEqualsCol(a, n);

    int sum = Part2_SumNegRows(a, n);
    cout << "Sum = " << sum << endl;

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int n, const int Low, const int High)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int n)
{
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

void Part1_RowEqualsCol(int** a, const int n)
{
    for (int k = 0; k < n; k++)
    {
        bool same = true;
        for (int i = 0; i < n; i++)
            if (a[k][i] != a[i][k])
            {
                same = false;
                break;
            }
        if (same)
            cout << k << endl;
    }
}

int Part2_SumNegRows(int** a, const int n)
{
    int totalSum = 0;
    for (int i = 0; i < n; i++)
    {
        bool neg = false;
        int rowSum = 0;
        for (int j = 0; j < n; j++)
        {
            rowSum += a[i][j];
            if (a[i][j] < 0)
                neg = true;
        }
        if (neg)
            totalSum += rowSum;
    }
    return totalSum;
}
