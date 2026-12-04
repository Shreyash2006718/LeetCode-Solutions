class Solution {
public:

    int reverse(int n){
        int reverse =0;
        while(n>0){
            int digit = n%10;
            reverse = reverse *10+digit;
            n=n/10;
        }
        return reverse;
    }

    int findMirrorException(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {

            if(st.find(reverse(nums[i])) == st.end()) {
                return nums[i];
            }
        }

        return -1;
    }
};