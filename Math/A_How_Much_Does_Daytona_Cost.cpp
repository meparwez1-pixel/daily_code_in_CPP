#include<iostream>
using namespace std;
int main(){
int t;
cin >> t;
    while(t--){
        int n;
        cin >> n;
        int k;
        cin >> k;
        int arr[n];
        for(int i = 0; i<n; i++){
            cin >> arr[i];
        }
        bool isfound = false;
        for(int i = 0; i<n;i++){
            if(arr[i] == k){
                isfound = true;
            }
        }
            if(isfound){
                cout << "YES\n"; 
            }else{
                cout << "NO\n";
        }
    }
    return 0;
}