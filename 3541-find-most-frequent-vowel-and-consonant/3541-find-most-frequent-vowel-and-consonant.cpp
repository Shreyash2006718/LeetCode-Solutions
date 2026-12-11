class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char, int> mp;
        int n = s.length();
        int maxVowel = 0, maxConsonant = 0;

        for (int i = 0; i < n; i++) {
            char c = tolower(s[i]);
            
            if (c >= 'a' && c <= 'z') {
                mp[c]++; // Insert or increment frequency
                
                if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                    maxVowel = max(maxVowel, mp[c]);
                } else {
                    maxConsonant = max(maxConsonant, mp[c]);
                }
            }
        }

        return maxVowel + maxConsonant;
    }
};