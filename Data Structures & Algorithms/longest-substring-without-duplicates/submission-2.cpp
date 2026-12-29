class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> freq {};
        int ans {0};
        size_t left {0};

        for (size_t right {0}; right < s.size(); ++right)
        {
            while (freq.contains(s[right]))
            {
                freq.erase(s[left]);
                ++left;
            }

            freq.insert(s[right]);
            ans = max(ans, static_cast<int>(right - left) + 1);
        }

        return ans;
    }
};
