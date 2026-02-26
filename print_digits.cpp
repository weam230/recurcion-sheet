#include <iostream>
using namespace std;

void printnum(long long n) {
    if(n<10){
    cout<<n<<" ";
    return;}
    
     printnum(n /10);
      cout<<n%10<<" ";
     
}

int main() {
    int t;
    long long n;
    cin >> t;
     for(int i=0; i<t; i++){
      cin>>n;
       printnum(n);
       cout<<endl;
    }
   
    return 0;
}