#include <iostream>
using namespace std;
void fixNeg(int * arr, int size) {
    for(int i = 0; i < size; i++) {
        if(*(arr+i) < 0) {
            cout << 0 <<" ";
        }
        else {
            cout <<*(arr+i) <<" ";
        }
    }
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements: ";
    for(int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    fixNeg(arr,size);
    return 0;
}