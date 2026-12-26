#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[] = {2, 3, 1, 4, 4, 2, 5};
    int n = 7;

    int count[6] = {0};

    // Count frequency
    for (int i = 0; i < n; i++) {
        count[a[i]]++;
    }

    // Print sorted array
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < count[i]; j++) {
            cout << i << " ";
        }
    }

    return 0;
}
