#include <iostream>
using namespace std;

int findMaxPointerOnly(const int *arr, int n) {
    const int *current = arr;
    const int *end = arr + n;
    int maxVal = *current;
    ++current;

    while (current < end) {
        if (*current > maxVal) {
            maxVal = *current;
        }
        ++current;
    }
    return maxVal;
}

int main() {
    int n;
    cout << "Enter number of elements (n > 0): ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid size: n must be greater than 0.\n";
        return 0;
    }

    int *arr = new int[static_cast<size_t>(n)];
    cout << "Enter " << n << " integers:\n";
    int *ptr = arr;
    for (int i = 0; i < n; ++i) {
        cin >> *(ptr + i);
    }

    int maximum = findMaxPointerOnly(arr, n);
    cout << "Maximum element: " << maximum << "\n";

    delete[] arr;
    arr = nullptr;

    return 0;
}