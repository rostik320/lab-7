#include <iostream>
#include <vector>
int minBooks(const int a[], int n)
{
    int min = a[0];
    for (int i = 0; i < n; i++) {
        if (min > a[i])
        {
            min = a[i + 1];
        }
        else
            min = a[i];
        return min;
    }
}
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int n ;
    cout << "Введите размер массива" << endl;
    cin >> n;
    vector<int> a(n);
    cout << "Введите элементы массива" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << endl;
        cin >> a[i];
        cout << endl;
    }
    int p = minBooks(a.data(), n);
    cout << "Минимальный элемент: " << p << endl;
}