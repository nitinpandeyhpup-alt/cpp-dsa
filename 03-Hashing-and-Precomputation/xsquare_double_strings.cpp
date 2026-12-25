#include <iostream>
using namespace std;


int main(){
    int q; 
    cin>>q;
    while(q--){
        string s;
        cin>>s;
        bool ishased = false;
        
        int hash[26] = {0};
        for(int i = 0; i < s.size(); i++){
            hash[s[i] - 'a']++;
            if(hash[s[i] - 'a'] >= 2){
                ishased = true;
                break;
            }
        }
        if(ishased){
            cout << "Yes\n";
        }
        else{
            cout << "No\n";
        }
    }
    return 0;
}
