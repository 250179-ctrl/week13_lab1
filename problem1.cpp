#include <iostream>
using namespace std;
void setToHundred(int **p) {
    **p=100;
}
int main() {
    int n;
    cin >> n;
    int *p=&n;
    setToHundred(&p);
    cout << n << endl;
}