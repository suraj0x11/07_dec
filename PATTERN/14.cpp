// A

// AB

// ABC

// ABCD

// ABCDE
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    string s = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout<<s[j-1];
        }
        cout<<endl;
    }
}