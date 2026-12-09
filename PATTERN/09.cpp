#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0; i < n; i++){
        for(int j = n-1; j > i; j--){
            cout<<"  ";
        }
        for(int k = 0 ; k < (2*i+1); k++){
            cout<<"# ";
        }
          

        cout<<endl;
    }
    for (int l = 0; l < n-1; l++)
    {
        for(int o= 0; o<=l; o++){
            cout<<"  ";
        }
        for(int m = ((n-1)*2)-(2*l+1); m >0; m--){
            cout<<"# ";
        }
        cout<<endl;
    }
    
} 
//     * 
//    ***
//   *****
//  *******
// *********
// *********
//  *******
//   *****
//    ***
//     *

// n=5
// odd=list(range(1,n*2,2))
// for i in range(n):
//     for i in range(i+1):
//         print(" "*(n-odd[i])