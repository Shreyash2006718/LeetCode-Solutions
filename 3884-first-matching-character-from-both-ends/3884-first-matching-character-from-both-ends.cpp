

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        
        // Check each index from left to right against its mirror index from the right
        for (int i = 0; i <= n / 2; ++i) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        
        return -1;
    }
};