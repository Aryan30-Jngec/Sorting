#include <iostream>
using namespace std;
#define MAX 100
void Shell_Sort(int A[], int size) {
    for (int gap = size / 2; gap > 0; gap /= 2) {
        for (int j = gap; j < size; j++) {
            for (int i = j - gap; i >= 0; i -= gap) {
                if (A[i] <= A[i + gap]) {
                    break;
                } else {
                    swap(A[i], A[i + gap]);
                }
            }
        }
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
    Shell_Sort(A,size);
    cout << "\nDisplaying Array after Merge Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}