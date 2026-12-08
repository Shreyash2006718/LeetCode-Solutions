class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n =matrix[0].size();
        int dibya=0;
        int j=n-1;
        while(dibya<m && j>=0){
            if(matrix[dibya][j]==target) return true;
            else if(matrix[dibya][j]>target) j--;
            else dibya++;
        }
        return false;
    }
    
};