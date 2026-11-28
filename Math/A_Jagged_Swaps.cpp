#include<iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >>n;
        int arr[n];
        for(int i = 0; i<n; i++){
            cin >> arr[i];
        }
        bool possible = true;
        for(int i = 1; i < n; i++){
            if(arr[i] < arr[0]){
                possible = false;
                break;
            }
        }
        if(possible){
            cout << "YES\n";
        }else{
              cout << "NO\n";
        }
    }
    return 0;
}