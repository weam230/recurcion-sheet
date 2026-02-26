#include <iostream>
using namespace std;

long long summition( int n){ 
    if (n==0)
    return 0;
    
    long long x;
    cin>>x;
    return x+summition( n-1);

}
int main() {
    int n;
    cin >> n;
    cout<<summition( n);
    return 0;
}