#include<iostream>
#include <algorithm>
using namespace std;
int main(){
int t;
cin >> t;
while(t--){
    int n = 10;
    int m = 10;
    char a[n][m];
    for(int i =0; i<n; i++){
        for(int j =0; j<m; j++){
            cin >> a[i][j];
        }
    }
    int i;
    int sum = 0;
    int totalsum = 0;
    for(i = 0; i<n; i++){
        int count = 0;
        for(int j =0; j<m; j++){
           if(a[i][j] == 'X'){
            int layer = min({i,j,9-i,9-j}) + 1;
            totalsum += layer;
           }
        }
    }
    cout << totalsum << endl;
}
    return 0;
}