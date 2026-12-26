#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[6] = {7, 3, 8, 1, 5, 9};
    int n = 6;

    for(int i = 0; i < n - 1; i++)
    {
        int cm = i;

        for(int j = i + 1; j < n; j++)
        {
            if(a[j] < a[cm])
            {
                cm = j;
            }
        }

        if(i != cm)
        {
            swap(a[i], a[cm]);
        }
    }

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
