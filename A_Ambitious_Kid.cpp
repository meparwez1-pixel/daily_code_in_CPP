#include<iostream>
#include<algorithm>
#include<climits>
#include<stdlib.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i =0; i<n; i++){
        cin >> a[i];
    }
    int smallest = INT_MAX;
    for(int i = 0 ; i<n; i++){
        if(abs(a[i]) < smallest){
            smallest = abs(a[i]);
        }
    }
    cout << smallest << endl;
    return 0;
}