#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[7] = {1, 2, 4, 5, 7, 11, 13};
    int key = 11;

    int B = 0, E = 6;
    int loc = -1;

    while(B <= E)
    {
        int MID = (B + E) / 2;

        if(a[MID] == key)
        {
            loc = MID;
            break;
        }
        else if(key > a[MID])
        {
            B = MID + 1;
        }
        else
        {
            E = MID - 1;
        }
    }

    if(loc == -1)
        cout << "Not Found";
    else
        cout << "Found at index: " << loc;

    return 0;
}
