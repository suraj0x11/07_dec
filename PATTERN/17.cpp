//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    string s = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    for(int i = 1; i <= n; i++){
        for(int j = n-i; j >= 1; j--){
            cout<<" ";
        }
        for(int k = 1; k <= i; k++){
            cout<<s[k-1];
        }
        for(int j = 1; j <= i-1; j++){
            cout<<char(('A'+ i - j - 1)  );
        }
        cout<<endl;
    }
}