#include<iostream>
using namespace std;
int main(){
int t;
cin >> t;
while(t--){
    long long n;
    cin >> n;
    long long a[n];
    for(long long i =0; i<n-1; i++){
        cin >> a[i];
    }
        long long sum = 0;
        for(long long j =0; j<n-1; j++){
            sum+= a[j];
        }
 cout << -1*sum << endl;
}
return 0;
}