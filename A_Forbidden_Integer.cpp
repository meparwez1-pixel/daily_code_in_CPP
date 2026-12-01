#include<iostream>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n , k , x;
        cin >> n >>k >> x;
        if(x != 1){
            cout << "YES" << endl;
            cout << n << endl;
            for(int i =1; i<=n ; i++){
                cout << 1 << " ";
            }
            cout << '\n';
        }else if( x == 1){
            if(k == 1){
                cout << "NO" << endl;
            }else if(k ==2){
                if(n %2 == 0){
                    cout << "YES" << endl;
                    cout << n/2 << endl;
                    for(int i =1; i<=n/2 ; i++){
                cout << 2 << " ";
            }
            cout << '\n';
                }else{
                    cout << "NO" << endl;
                }
            }else if( k >= 3){
                if(n %2 == 0){
                    cout << "YES" << endl;
                    cout << n/2 << endl;
                    for(int i =1; i<=n/2 ; i++){
                cout << 2 << " ";
            }
            cout << '\n';
                }
                else if(n % 3 == 0){
                    cout << "YES" << endl;
                    cout << n/3 << endl;
                    for(int i =1; i<=n/3; i++){
                cout << 3 << " " ;
            }
            cout << '\n';
            }else if(n == 1){
                cout << "NO" << endl;
                }else{
                    cout << "YES" << endl;
                    cout << 1 +(n-3)/2 << endl;
                    cout << 3 << " ";
                    for(int i = 1; i<=(n-3)/2; i++){
                cout << 2 << " ";
            }
            cout << '\n';
                }
            }
        }
    }
    return 0;
}