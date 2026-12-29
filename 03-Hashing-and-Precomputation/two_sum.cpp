/*
 * Problem: Two Sum (Unsorted Array)
 *
 * Idea:
 *   - Use an std::unordered_map<int, int> to store {value -> index}.
 *   - In a single pass, compute required = target - x.
 *   - Check if `required` is already in the map BEFORE inserting x
 *     (prevents pairing an element with itself, while still allowing
 *     duplicate values at different indices like [3, 3], target = 6).
 *
 * Complexity:
 *   - Time:  O(N) average, O(N^2) worst-case (hash collisions).
 *   - Space: O(N) for storing up to N elements in the map.
 *
 * Traps to avoid:
 *   - Store the index (mpp[x] = i), not the frequency (mpp[x]++).
 *   - Always check before inserting.
 */


#include<iostream>
#include<vector>
#include<unordered_map>

int main(){
    int required;
    int target;
    std::cin>>target;
    int N;
    std::cin>>N;
    std::vector<int> v(N);
    std::unordered_map<int, int> mpp;
    bool found  =  false;
    for(int i = 0; i < N; i++){
        std::cin>>v[i];
    
        required = target - v[i];
    
        if(mpp.find(required) != mpp.end()){
            std::cout << mpp[required] << " " << i << "\n";  
            found  = true;
            break;
        }
        mpp[v[i]] = i;
    }
    if(!found){
        std::cout << "-1";
    }
}
