#include <iostream>
using namespace std;
int printn(int n){
    if(n>=1){
        cout<<"I love Recursion"<<endl;
        printn(n-1);
    
    }
    return 0;
}
int main() {
    int n;
    cin>>n;
    printn(n);

    return 0;
}