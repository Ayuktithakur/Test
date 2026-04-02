#include <iostream>
using namespace std;
int BinarySearch(int a[], int n, int key)
{
    int start = 0;
    int end = n - 1;
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (a[mid] == key)
        {
            return mid;
            break;
        }
        else if (a[mid] < key)
            start = mid + 1;
        else
            start = mid - 1;
    }
    return -1;
}

int main()
{
    int a[100];
    int n, key;
    cout << "Size of  Array :";
    cin >> n;
    cout << " Array :";
    for (int i = 0; i < n; i++)




    
        cin >> a[i];
    cout << "Key :";
    cin >> key;
    cout << BinarySearch(a, n, key);
    return 0;
}