#include<iostream>
#include<map>
using namespace std;

int main(){
    int t;
    cin >>t;
    while(t--){
        int n;
        cin >> n;
        int arr[n];
        for(int i = 0 ; i < n; i++){
            cin >> arr[i];
        }
        map<int, int> freq;
        int k = arr[0] + arr[1];
        bool possible = true;
        for( int i = 0 ; i<n; i++){
            if(arr[i]+arr[i+1] != k){
                possible = false;
                break;
            }
        }
        if(possible){
            cout << "Yes\n";
        }else{
            cout << "No\n";
        }
    }
    return 0;
}
