#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    long long  t;
    cin >> t;
    while(t--){
        long long n;
        cin  >> n;
        vector<long long> a(n);
        for(long long  i =0; i<n ; i++){
            cin >> a[i];
        }
        long long  mindiff = LLONG_MAX;
        for(long long  i = 0; i<n-1; i++){
            if((a[i+1] - a[i]) < mindiff){
                mindiff = (a[i+1]-a[i]);
            }
        }
        if(mindiff < 0){
            cout << 0 << endl;
        }
        else{
            cout << (mindiff/2)+1 << endl;
        }
    }
    return 0;
}