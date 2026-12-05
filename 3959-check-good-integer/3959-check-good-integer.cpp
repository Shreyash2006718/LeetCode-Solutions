class Solution {
public:

    int digitsum (int n){
        int count = 0 ;
        while(n>0){
        int digit = n%10;
        count = count+digit;
        n=n/10;
    }
    return count;
    }

    int squaresum(int n){
        int squaresum =0;
        while(n>0){
            int digit = n%10;
            squaresum = squaresum+digit*digit;
            n=n/10;
        }
        return squaresum;
    }

    bool checkGoodInteger(int n) {
    
      if(squaresum(n)-digitsum(n)>=50) return true;
      return false;
        
    }
};