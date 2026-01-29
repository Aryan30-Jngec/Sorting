#include <iostream>
using namespace std;
#define MAX 100
void Insertion_Sort(int A[], int size) {
    for(int i=1;i<size;i++){
        int temp=A[i];
        int j=i-1;
        while(j>=0 && A[j]>temp){
            A[j+1]=A[j];
            j--;
        }
        A[j+1]=temp;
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
    Insertion_Sort(A, size);
    cout << "\nDisplaying Array after Insertion Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}