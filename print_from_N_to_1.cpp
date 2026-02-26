#include <iostream>
using namespace std;

void printnum(int n) {
    if (n == 0)
        return;
    if(n==1)
    cout<<n;
    else
    cout << n <<" ";
     printnum(n - 1);
}

int main() {
    int n;
    cin >> n;
    printnum(n);
    return 0;
}
