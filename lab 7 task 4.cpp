#include <iostream> 
#include <array>
using namespace std;
void addBooks(int a[][3], int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            a[i][j] = a[i][j] + 2;
        }
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << a[i][j] << " ";
        }
    }
}

int main()
{
    int rows = 3;
    int a[3][3];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> a[i][j];
        }
    }
    addBooks(a, rows);
}