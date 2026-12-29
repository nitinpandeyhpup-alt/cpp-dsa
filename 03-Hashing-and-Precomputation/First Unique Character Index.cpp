#include<iostream>
#include<string>

int main(){
    std::string s;
    std::cin>>s;
    bool found = false;
    int ans;
    int hash[256] = {0};
    
    for(int i = 0; i < s.size(); i++){
        hash[s[i]]++;
    }
    for(int i = 0; i < s.size(); i++){
        if(hash[s[i]] == 1){
            ans = i;
            found = true;
            break;
        }
    }
    if(found){
        std::cout << ans;
    }
    else{
        std::cout << "-1";
    }
    return 0;
}
