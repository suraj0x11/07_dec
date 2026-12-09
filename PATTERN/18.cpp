// E 

// D E 

// C D E 

// B C D E 

// A B C D E
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    string s = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout<<char('A'+n-j);
        }
        
        cout<<endl;
    }
}