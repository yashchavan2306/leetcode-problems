class Solution {
public:
    long long reverseNum(int x, long long rev) {
        if (x == 0) return rev;
        return reverseNum(x / 10, rev * 10 + x % 10);
    }

    bool isPalindrome(int x) {
        if (x < 0) return false;
        return x == reverseNum(x, 0);
    }
};