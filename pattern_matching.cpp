#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "aaabc bba";
    string p = "abc";

    int LS = s.length();
    int LP = p.length();

    int MAX = LS - LP + 1;
    int loc = -1;

    for(int i = 0; i < MAX; i++)
    {
        bool flag = true;

        for(int j = 0; j < LP; j++)
        {
            if(s[i + j] != p[j])
            {
                flag = false;
                break;
            }
        }

        if(flag == true)
        {
            loc = i;
            break;
        }
    }

    if(loc == -1)
        cout << "Pattern Not Found";
    else
        cout << "Pattern Found at Index: " << loc;

    return 0;
}
