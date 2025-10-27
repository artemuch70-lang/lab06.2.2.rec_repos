// Лабораторна робота №6.2.2 rec.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void Create(int* b, const int size, const int Low, const int High, int i)
{
    b[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(b, size, Low, High, i + 1);
}

void Print(int* b, const int size, int i)
{
    cout << "b[" << setw(2) << i << " ] = " << setw(4) << b[i] << endl;
    if (i < size - 1)
        Print(b, size, i + 1);
    else
        cout << endl;
}

int findMinIndex(int* b, int size, int i, int imin)
{
    if (i == size) 
        return imin;

    if (b[i] < b[imin])
        imin = i;

    return findMinIndex(b, size, i + 1, imin);
}

void Sort(int* b, const int size, int i = 0)
{
    int imin = findMinIndex(b, size, i, i);
    int temp = b[imin];
    b[imin] = b[i];
    b[i] = temp;
}

int main()
{
    srand(time(0));

    int min_val = -40;
    int max_val = 50;
    const int n = 22;
    int b[22];

    Create(b, n, min_val, max_val, 0);
    Print(b, n, 0);
    Sort(b, n, 0);
    cout << "changed array:" << endl << endl;
    Print(b, n, 0);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
