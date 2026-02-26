#include <iostream>
#include<bits/stdc++.h>
using namespace std;

double printavg(int t){
    
    if(t==0)
        return 0;
    
    int n;
    cin>>n;
    
    return n+printavg(t-1);
}

int main() 
{
    int t;
    cin>>t;
    double sum=printavg(t);
    
   cout << fixed << setprecision(6) << sum/t ;

    return 0;
}