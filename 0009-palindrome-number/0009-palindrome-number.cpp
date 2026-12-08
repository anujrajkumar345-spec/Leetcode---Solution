class Solution {
public:
    bool isPalindrome(int n) {
        int dup = n;
        long long reverse = 0;

        while(n > 0){
            int lastdigit = n % 10;
            n = n/10;

            reverse = (reverse * 10) + lastdigit;
        }

        return reverse == dup;
    }    
};