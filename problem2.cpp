#include <iostream>
using namespace std;
void swapPtr(int *a, int*b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swapRef(int a,int b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int n,m;
    cin >> n >> m;
    int *a=&n;
    int *b=&m;
    swapPtr(a,b);
    cout << n <<" ";
    cout << m;
}