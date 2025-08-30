#include <iostream>
using namespace std;

void bubbleSort(int v[], int n)
{
    for (int pass = 1; pass < n; pass++)
    {
        for (int j = 0; j < n - pass; j++)
        {
            if (v[j] > v[j + 1])
                swap(v[j], v[j + 1]);
        }
    }
}

int main()
{
    int n;
    cin >> n;
    int v[n + 1];
    for (int i = 0; i < n; i++)
        cin >> v[i];

    bubbleSort(v, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << v[i] << " ";
    cout << endl;

    return 0;
}
