#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for (int l = 0; l < n-1; l++)
    {
        for(int o= n-1-l; o>0; o--){
            cout<<"* ";
        }
        cout<<endl;
    }
    
} 
// *

// **

// ***

// ****

// *****

// ****

// ***

// **

// *
