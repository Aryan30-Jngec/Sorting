#include <iostream>
using namespace std;
#define MAX 100
void merge(int A[], int lb, int mid, int ub) {
    int i = lb;
    int j = mid + 1;
    int k = lb;
    int b[MAX];
    while (i <= mid && j <= ub) {
        if (A[i] <= A[j]) {
            b[k] = A[i];
            i++;
        } else {
            b[k] = A[j];
            j++;
        }
        k++;
    }
    // Copy remaining elements of left subarray
    while (i <= mid) {
        b[k] = A[i];
        i++;
        k++;
    }
    // Copy remaining elements of right subarray
    while (j <= ub) {
        b[k] = A[j];
        j++;
        k++;
    }
    // Copy merged elements back to original array
    for (int x = lb; x <= ub; x++) {
        A[x] = b[x];
    }
}
void Merge_Sort(int A[], int lb, int ub) {
    if (lb < ub) {
        int mid = (lb + ub) / 2;
        Merge_Sort(A, lb, mid);
        Merge_Sort(A, mid + 1, ub);
        merge(A, lb, mid, ub);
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
    Merge_Sort(A, 0, size - 1);
    cout << "\nDisplaying Array after Merge Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}