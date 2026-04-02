#include <iostream>
using namespace std;
void func(int a[], int n)
{
    for (int i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }
}
int main()

{
    int a[5] = {3, 5, 7, 8, 9};
    func(a, 5);
}
