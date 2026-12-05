class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        unordered_map<int, int> mp;

        int n = nums.size();

        // Count frequencies
        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        // Find middle index
        int middle = n / 2;

        // Get middle element
        int dibya = nums[middle];

        // Check its frequency
        return mp[dibya] == 1;
    }
};