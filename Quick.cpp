#include <iostream>
using namespace std;
#define MAX 100
int Partition(int A[], int lb, int ub) {
    int pivot = A[lb];
    int start = lb;
    int end = ub;
    while (start < end) {
        while (A[start] <= pivot && start < ub) {
            start++;
        }
        while (A[end] > pivot) {
            end--;
        }
        if (start < end) {
            swap(A[start], A[end]);
        }
    }
    swap(A[lb], A[end]);
    return end;
}
void Quick_Sort(int A[], int lb, int ub) {
    if (lb < ub) {
        int loc = Partition(A, lb, ub);
        Quick_Sort(A, lb, loc - 1);
        Quick_Sort(A, loc + 1, ub);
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
    Quick_Sort(A, 0, size - 1);
    cout << "\nDisplaying Array after Quick Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}
