#include <iostream>
using namespace std;

void swapValues(int *x, int *y) {
    if (x == nullptr || y == nullptr) {
        return;
    }
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int first, second;
    cout << "Enter two integers: ";
    cin >> first >> second;

    cout << "Before swap: first = " << first << ", second = " << second << "\n";
    swapValues(&first, &second);
    cout << "After swap:  first = " << first << ", second = " << second << "\n";

    return 0;
}