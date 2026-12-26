#include <bits/stdc++.h>
using namespace std;

void quickSort(int a[], int low, int high) {
    int i = low;
    int j = high;

    int pivot = a[(low + high) / 2];

    while (i <= j) {
        while (a[i] < pivot) {
            i++;
        }

        while (a[j] > pivot) {
            j--;
        }

        if (i <= j) {
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }

    if (low < j) {
        quickSort(a, low, j);
    }

    if (i < high) {
        quickSort(a, i, high);
    }
}

int main() {
    int a[] = {7, 3, 8, 4, 9, 5, 2};
    int n = 7;

    quickSort(a, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
