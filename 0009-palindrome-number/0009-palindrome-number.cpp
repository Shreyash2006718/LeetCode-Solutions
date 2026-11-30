class Solution {
public:

int reverse (int x){
    int n = x;
    int rev = 0 ;
    while (n!=0){
        int digit = n%10 ;
        if(rev > INT_MAX / 10 || rev < INT_MIN / 10)
    return 0;
        rev = rev * 10 +digit;
        n =n/10;
    }
    return rev;
}

    bool isPalindrome(int x) {
        if (x<0) return false ; 
        if(x==0) return true ;
        if(reverse(x)==x) return true ;
        else return false ;
    }
};