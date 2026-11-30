class Solution {
public:
    int alternateDigitSum(int n) {
        string s = to_string(n);
        int sum = 0;

        for(int i = 0; i < s.size(); i++) {
            int digit = s[i] - '0';
            // btw this line converts the charcters into integer like 
//             For example:
// - '5' is a character.
// - '5' - '0' gives integer 5.

            if(i % 2 == 0) {
                sum += digit;
            }
            else {
                sum -= digit;
            }
        }

        return sum;
    }
};