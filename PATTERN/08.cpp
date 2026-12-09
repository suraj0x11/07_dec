#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < i; j++){
            cout<<"  ";
        }
        for(int k = (n*2)-(2*i+1) ; k > 0; k--){
            cout<<"# ";
        }
          

        cout<<endl;
    }
} 