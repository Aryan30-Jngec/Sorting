#include <iostream>
using namespace std;
#define MAX 100
void Bubble_Sort(int A[], int size) {
    int temp;
    for (int i = 0; i < size - 1; i++) {
        bool flag = false;
        for (int j = 0; j < size - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                flag = true;
            }
        }
        // If no swapping, array is already sorted
        if (!flag)
            break;
    }
}
int main() {
    int A[MAX], size;
    cout << "Enter size of array: ";
    cin >> size;
    if (size < 1 || size > MAX) {
        cout << "Invalid size!";
        return 0;
    }
    cout << "Enter array elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> A[i];
    }
    Bubble_Sort(A, size);
    cout << "\nDisplaying Array after Bubble Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}