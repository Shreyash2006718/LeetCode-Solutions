class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        vector<int> result;
        unordered_map<int, int> mp1;

        for(int i = 0; i < n; i++) {
            mp1[nums1[i]]++;
        }

        for(int i = 0; i < m; i++) {
            if(mp1[nums2[i]] > 0) {
                result.push_back(nums2[i]);
                mp1[nums2[i]]--;
            }
        }

        return result;
    }
};