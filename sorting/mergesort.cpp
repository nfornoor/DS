#include <bits/stdc++.h>
using namespace std;
void merge(int arr[], int l, int mid, int r)
{
    int n1 = mid - l + 1;
    int n2 = r - mid;
    int l1[n1], r1[n2];
    for (int i = 0; i < n1; i++)
        l1[i] = arr[l + i];
    for (int i = 0; i < n2; i++)
        r1[i] = arr[mid + 1 + i];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
    {
        if (l1[i] <= r1[j])
            arr[k] = l1[i++];
        else
            arr[k] = r1[j++];
        k++;
    }
    while (i < n1)
    {
        arr[k++] = l1[i++];
    }
    while (j < n2)
    {
        arr[k++] = r1[j++];
    }
}
void mergesort(int arr[], int l, int r)
{
    if (l >= r)
        return;
    int mid = (l + r) / 2;
    mergesort(arr, l, mid);
    mergesort(arr, mid + 1, r);
    merge(arr, l, mid, r);
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    mergesort(arr, 0, n - 1);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}