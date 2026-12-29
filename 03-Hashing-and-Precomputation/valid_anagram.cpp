/*
 * Problem: Valid Anagram (Lowercase English Letters)
 *
 * Idea:
 *   - Use a single hash[26] frequency array.
 *   - Increment counts for all chars in string m.
 *   - Pre-decrement counts for all chars in string n; if any count < 0, not an anagram.
 *   - Also verify n.size() == m.size() to catch leftover chars in m.
 *
 * Complexity:
 *   - Time:  O(N + M) — one pass over each string.
 *   - Space: O(1) — fixed array of 26 ints.
 *
 * Traps to avoid:
 *   - Always subtract 'a' (hash[c - 'a']), never use raw ASCII in size-26 array.
 *   - Use pre-decrement (--hash[...]), NOT post-decrement (hash[...]--), before checking < 0.
 */

#include<iostream>
#include<string>

int main(){
    std::string n,m;
    std::cin>>n>>m;
    int hash[26] = {0};
    bool found = true;
    for(int  i = 0; i < m.size(); i++){
        hash[m[i] - 'a']++;
    }
    for(int i = 0; i < n.size(); i++){
        if(--hash[n[i] - 'a'] < 0){
            found = false;
            break;
        }
    }
    if(n.size() != m.size() || !found){
        std::cout << "False";
    }
    else{
        std::cout << "True";
    }
    
}
