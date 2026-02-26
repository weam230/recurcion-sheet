#include <iostream>
using namespace std;

int printvowels(string s){
    
    if(s.length() == 0)
        return 0;
    
    char c = s[0];
    int sum = 0;

    if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
       c=='A' || c=='E' || c=='I' || c=='O' || c=='U')
    {
        sum = 1;
    }

    return sum + printvowels(s.substr(1));
}

int main() 
{
    string s;
    getline(cin, s);
    
    cout << printvowels(s);

    return 0;
}