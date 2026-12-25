#include <iostream>
using namespace std;

const int N = 1e5+10;
int hsh[N];

int main(){
    int n,m;
    cin>>n>>m;
    int a[n], b[m];
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    for(int i = 0; i < m; i++){
        cin>> b[i];
        hsh[b[i]]++;
    }
    for(int i = 0; i < n ; i++){
        if(hsh[a[i]] == 0){
            cout << a[i] << " ";
        }
    }
}
