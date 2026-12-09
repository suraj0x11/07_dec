// 1        1
// 12      21
// 123    321
// 1234  4321
// 1234554321
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 5;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout<<j;
        }
        for(int k = n-i  ; k >= 1; k--){
            cout<<"  ";
        }
        for(int j = i; j >= 1; j--){
            cout<<j;
        }
        cout<<endl;
    }
}