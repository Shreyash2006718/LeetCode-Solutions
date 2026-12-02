class Solution {
public:

    bool isPrime(int n ){
        if(n<=1) return false;
        for(int i =2;i*i<=n;i++){
            if(n%i==0) return false;
        }
        return true;
    }

    vector<int> closestPrimes(int left, int right) {
        vector <int> result;
        for (int i = left ;i<=right;i++){
            if(isPrime(i)){
                result.push_back(i);
            }
        }
        int size1= result.size();
        if(size1<2) return {-1,-1};
        int mini =INT_MAX;
         vector<int> ans = {-1, -1};
        for(int i = 1; i < result.size(); i++) {

            int diff = result[i] - result[i-1];

            if(diff < mini) {
                mini = diff;
                ans = {result[i-1], result[i]};
            }

            if(mini == 1) break;
        }

        return ans;
    }
};