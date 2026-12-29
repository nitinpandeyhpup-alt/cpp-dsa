/*
 * Problem: First Unique Character in a String (Case-Sensitive)
 *
 * Idea:
 *   - Count frequency of every character using a fixed hash[256] array
 *     (since uppercase and lowercase letters are treated differently).
 *   - Run a second pass over the string and return the first index i
 *     where hash[s[i]] == 1. If none exists, return -1.
 *
 * Complexity:
 *   - Time:  O(N) — two linear passes over the string.
 *   - Space: O(1) — fixed-size array of 256 ints.
 *
 * Trap to avoid:
 *   - Don't print "-1" and break inside an `else` of the second loop.
 *   - Cast to unsigned char when indexing hash[] to avoid negative indices.
 */

#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cin >> s;

    int hash[256] = {0};
    for (int i = 0; i < s.size(); i++) {
        hash[static_cast<unsigned char>(s[i])]++;
    }

    int ans = -1;
    for (int i = 0; i < s.size(); i++) {
        if (hash[static_cast<unsigned char>(s[i])] == 1) {
            ans = i;
            break;
        }
    }

    std::cout << ans << "\n";
    return 0;
}
