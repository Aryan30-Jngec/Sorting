#include <iostream>
using namespace std;
#define MAX 100
void Selection_Sort(int A[], int size) {
    for(int i=0;i<size-1;i++){
        int min=i;
        for(int j=i+1;j<size;j++){
            if(A[j]<A[min]){
                min =j;
            }
        }
        if(min!=i){
            swap(A[i],A[min]);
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
    Selection_Sort(A, size);
    cout << "\nDisplaying Array after Insertion Sort:\n";
    for (int i = 0; i < size; i++) {
        cout << A[i] << " ";
    }
    return 0;
}