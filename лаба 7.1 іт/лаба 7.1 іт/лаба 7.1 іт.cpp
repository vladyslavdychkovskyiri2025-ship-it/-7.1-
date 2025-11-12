
// Лабораторна робота № 7.1.
// Пошук заданих елементів та впорядкування рядків / стовпчиків матриці.
// Варіант 9

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int** r, const int rowCount, const int colCount, const int Low, const int High);
void Print(int** r, const int rowCount, const int colCount);
void Sort(int** r, const int rowCount, const int colCount);
void ChangeCols(int** r, const int rowCount, const int col1, const int col2);
void Calc(int** r, const int rowCount, const int colCount, int& S, int& k);

int main()
{
    srand(static_cast<unsigned int>(time(0)));
    const int Low = -6;
    const int High = 31;
    const int rowCount = 7;
    const int colCount = 5;

    int** r = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        r[i] = new int[colCount];

    Create(r, rowCount, colCount, Low, High);
    Print(r, rowCount, colCount);

    Sort(r, rowCount, colCount);
    Print(r, rowCount, colCount);

    int S = 0;
    int k = 0;
    Calc(r, rowCount, colCount, S, k);
    cout << "S = " << S << endl;
    cout << "k = " << k << endl;

    Print(r, rowCount, colCount);

    for (int i = 0; i < rowCount; i++)
        delete[] r[i];
    delete[] r;

    return 0;
}

void Create(int** r, const int rowCount, const int colCount, const int Low, const int High)
{
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            r[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** r, const int rowCount, const int colCount)
{
    cout << endl;
    cout << "------------------------" << endl;
    for (int i = 0; i < rowCount; i++)
    {
        cout << "|";
        for (int j = 0; j < colCount; j++)
            cout << setw(4) << r[i][j];
        cout << setw(3) << "|" << endl;
    }
    cout << "------------------------" << endl;
    cout << endl;
}

void ChangeCols(int** r, const int rowCount, const int col1, const int col2)
{
    for (int i = 0; i < rowCount; i++)
    {
        int tmp = r[i][col1];
        r[i][col1] = r[i][col2];
        r[i][col2] = tmp;
    }
}

void Sort(int** r, const int rowCount, const int colCount)
{
    for (int j0 = 0; j0 < colCount - 1; j0++)
        for (int j1 = 0; j1 < colCount - j0 - 1; j1++)
            if ((r[0][j1] > r[0][j1 + 1])||
                (r[0][j1] == r[0][j1 + 1] && r[1][j1] > r[1][j1 + 1])||
                (r[0][j1] == r[0][j1 + 1] && r[1][j1] == r[1][j1 + 1] && r[2][j1] < r[2][j1 + 1]))
                ChangeCols(r, rowCount, j1, j1 + 1);
}

void Calc(int** r, const int rowCount, const int colCount, int& S, int& k)
{
    S = 0;
    k = 0;
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            if (r[i][j] > 0 && !(i % 3 == 0 || j % 3 == 0))
            {
                S += r[i][j];
                k++;
                r[i][j] = 0;
            }
}

