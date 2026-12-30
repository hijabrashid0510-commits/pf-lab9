#include <iostream>
using namespace std;

int main() {
    int *ptr = new int(99);
    cout << "Allocated value: " << *ptr << " at address: " << ptr << "\n";

    // Free memory without resetting ptr -> ptr is now a DANGLING POINTER
    delete ptr;
    cout << "After delete ptr (before setting nullptr), ptr still holds address: " << ptr << "\n";
    cout << "Note: Dereferencing a dangling pointer causes undefined behavior!\n";

    // Safe practice: immediately set pointer to nullptr after delete
    ptr = nullptr;
    if (ptr == nullptr) {
        cout << "Safe state: ptr is now nullptr (safe to check before use).\n";
    }

    // Even better in modern C++: use smart pointers (std::unique_ptr / std::shared_ptr)
    return 0;
}