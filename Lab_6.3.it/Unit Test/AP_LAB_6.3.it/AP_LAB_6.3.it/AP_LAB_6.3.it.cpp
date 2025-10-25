#include <iostream>
using namespace std;


void SortDescending(int a[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (a[j] < a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main()
{
    const int size = 10;
    int a[size] = { 5, 2, 8, 1, 9, -1, -13, 22, 35, -8 };

    cout << "Початковий масив: ";
    for (int i = 0; i < size; i++)
        cout << a[i] << " ";
    cout << endl;

    SortDescending(a, size);

    cout << "Після сортування  за незростанням: ";
    for (int i = 0; i < size; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
