#include <vector>

using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        
        // Traverse from right to left (least significant to most significant)
        for (int i = n - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits; // No further carry; return immediately
            }
            // Digit was 9, becomes 0 and carry propagates left
            digits[i] = 0;
        }
        
        // If all digits were 9 (e.g., [9, 9] -> [0, 0]), prepend 1 -> [1, 0, 0]
        digits.insert(digits.begin(), 1);
        return digits;
    }
};