class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;

        long long a = x, r = 0;

        while (a) {
            r = r * 10 + a % 10;
            a /= 10;
        }

        return x == r;
    }
};