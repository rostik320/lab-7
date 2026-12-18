#include <iostream>
#include <vector>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int k = 0;
    int books[5];
    cout << "Введите количество книг, выданных за каждый из пяти дней" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << i + 1 << endl;
        cin >> books[i];
        cout << endl;
        if (books[i] > 100 || books[i] < 0)
        {
            cout << "Не ври мне!" << endl;
            return 1;
        }
    }
    for (int j = 0; j < 5; j++)
    {
        if (books[j] == 0) 
        {
            k++;
        }
    }
    cout << "Количество дней без выдачи: " << k;
}