#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i<n; i++){
            cin >> a[i];
        }
        vector<int> ar;
        ar.push_back(a[0]);
        for(int i = 1; i<n; i++){
            if(a[i] < a[i-1]){
               ar.push_back(a[i]);
            }
            ar.push_back(a[i]);
        }
        cout << ar.size() << "\n";
        for (int x : ar) {
            cout << x << " ";
        }

        cout << "\n";
    }
    return 0;
}