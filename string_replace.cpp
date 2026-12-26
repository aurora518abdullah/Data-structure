#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "ABCDEF";

    int pos = s.find("CD");

    if(pos != string::npos)
    {
        s.replace(pos, 2, "XY");
    }

    cout << s;

    return 0;
}
