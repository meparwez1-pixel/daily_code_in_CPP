#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i =0; i<n; i++){
            cin >> a[i];
        }
        int operation = 0;
        int negative = 0; 

        for(int i = 0; i<n; i++){
            if(a[i] == -1){
                negative++;
            }
        }
        int sum = 0;

        for(int i = 0; i<n ; i++){
            sum +=a[i];
        }
        
       while(sum <0 || negative%2 != 0){
       sum += 2;
       negative--;
       operation++;
       }
       cout<< operation << endl;
    }
    return 0;
}