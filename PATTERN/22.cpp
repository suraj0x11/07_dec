// 5 5 5 5 5 5 5 5 5 
// 5 4 4 4 4 4 4 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 2 1 2 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 4 4 4 4 4 4 5 
// 5 5 5 5 5 5 5 5 5

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 5;
    int size = 2 * n - 1;
    
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = (size - 1) - i;
            int right = (size - 1) - j;
            
            int minDist = min({top, bottom, left, right});
            cout << (n - minDist) << " ";
        }
        cout << endl;
    }
    
    
}