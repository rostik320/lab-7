#include <iostream>
#include <vector>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int k = 0;
    int otdel1[3];
    cout << "Введите количество выдач, выданных за каждый из пяти дней первым отделом" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << i + 1 << endl;
        cin >> otdel1[i];
        cout << endl;
        if (otdel1[i] > 100 || otdel1[i] < 0)
        {
            cout << "Не ври мне!" << endl;
            return 1;
        }
    }
    int otdel2[3];
    cout << "Введите количество выдач, выданных за каждый из пяти дней вторым отделом" << endl;
    for (int j = 0; j < 5; j++)
    {
        cout << j + 1 << endl;
        cin >> otdel2[j];
        cout << endl;
        if (otdel2[j] > 100 || otdel2[j] < 0)
        {
            cout << "Не ври мне!" << endl;
            return 1;
        }
    }
    for (int m = 0; m < 5; m++)
    {
        int g = otdel2[m] + otdel1[m];
        cout << "Всего за " << m << " - й дени от двух отделов: " << g << endl;
    }
}