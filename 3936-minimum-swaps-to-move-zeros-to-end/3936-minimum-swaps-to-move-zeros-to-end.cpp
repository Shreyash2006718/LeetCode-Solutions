#include <vector>

using namespace std;

class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n = nums.size();
        int count = 0;

        // 1. Count total zeros in the array
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                count++;
            }
        }

        // 2. Count how many zeros are ALREADY in the last 'count' positions
        // If count == 0, this loop simply doesn't run (no out-of-bounds access!)
        int alreadyAtEnd = 0;
        for (int i = n - count; i < n; i++) {
            if (nums[i] == 0) {
                alreadyAtEnd++;
            }
        }

        // Only the remaining zeros need to be swapped
        return count - alreadyAtEnd;
    }
};