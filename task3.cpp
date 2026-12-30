#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Rows and columns must be positive integers.\n";
        return 0;
    }

    // Allocate array of row pointers
    int **matrix = new int *[static_cast<size_t>(rows)];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[static_cast<size_t>(cols)];
    }

    // Fill elements
    cout << "Enter elements (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i][j];
        }
    }

    // Display elements
    cout << "\nDynamic 2-D Array:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << setw(6) << matrix[i][j];
        }
        cout << "\n";
    }

    // Free each row first, then free the array of row pointers
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
        matrix[i] = nullptr;
    }
    delete[] matrix;
    matrix = nullptr;

    cout << "\nDynamic 2-D memory freed cleanly.\n";
    return 0;
}