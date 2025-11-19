#include <iostream>
using namespace std;
int* findMax(int* arr, int size) {
    int* max = arr;
    for (int i = 1; i < size; i++) {
        if (*max < *(arr+i)) {
            max = arr + i;
        }
    }
    return max;
}
int main() {
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter the elements of the array: ";
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
   int *maxPtr=findMax(arr,size);
    cout<<"Max element is: "<<*maxPtr;
}