class Solution {
public:
    bool isPalindrome(string s) {
        auto isAlphaNumeric {[](char c) {
            return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
        }};

        int left {0}, right {static_cast<int>(ssize(s)) - 1};
        while (left < right)
        {
            while (left < right && !isAlphaNumeric(s[left]))
                ++left;
            while (left < right && !isAlphaNumeric(s[right]))
                --right;
            if (tolower(s[left]) != tolower(s[right]))
                return false;

            ++left;
            --right;
        }

        return true;
    }
};
