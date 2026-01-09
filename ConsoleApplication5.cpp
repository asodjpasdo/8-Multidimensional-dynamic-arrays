#include <iostream>
using namespace std;

void addRowInEnd(int**& arr, int& rows, int cols, int* newRow)
{
    int** temp = new int* [rows + 1];

    for (int i = 0; i < rows; i++)
        temp[i] = arr[i];

    temp[rows] = new int[cols];

    for (int j = 0; j < cols; j++)
        temp[rows][j] = newRow[j];
    rows++;
    arr = temp;
}

void addRowToStart(int**& arr, int& rows, int cols, int* newRow)
{
    int** temp = new int* [rows + 1];
    temp[0] = new int[cols];

    for (int j = 0; j < cols; j++)
        temp[0][j] = newRow[j];

    for (int i = 0; i < rows; i++)
        temp[i + 1] = arr[i];

    rows++;
    arr = temp;
}

void addRowAtPosition(int**& arr, int& rows, int cols, size_t pos, int* newRow)
{
    if (pos < 0 || pos > rows)
        return;

    int** temp = new int* [rows + 1];


    for (int i = 0; i < pos; i++)
        temp[i] = arr[i];

    temp[pos] = new int[cols];
    for (int j = 0; j < cols; j++)
        temp[pos][j] = newRow[j];

    for (int i = pos; i < rows; i++)
        temp[i + 1] = arr[i];
    rows++;
    arr = temp;
}


int main()
{
    int rows = 2, cols = 3;

    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
        arr[i] = new int[cols] {1, 2, 3};

    int newRow[] = { 4, 5, 6 };
    int pos = 2;

    addRowInEnd(arr, rows, cols, newRow);
    addRowToStart(arr, rows, cols, newRow);
    addRowAtPosition(arr, rows, cols, pos, newRow);


    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }

    return 0;
}
