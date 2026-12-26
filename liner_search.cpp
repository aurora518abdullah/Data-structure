#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[6] = {7, 4, 11, 2, 5, 1};
    int key = 2;
    int loc = -1;

    for(int i = 0; i < 6; i++)
    {
        if(a[i] == key)
        {
            loc = i;
            break;
        }
    }

    if(loc == -1)
        cout << "Not Found";
    else
        cout << "Found at index: " << loc;

    return 0;
}
