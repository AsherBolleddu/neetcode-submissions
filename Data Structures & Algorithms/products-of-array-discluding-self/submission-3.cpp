class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans (nums.size(), 1);

        int prefix {1};
        for (size_t i {0}; i < nums.size(); ++i)
        {
            ans[i] = prefix;
            prefix *= nums[i];
        }

        int postfix {1};
        for (size_t i {nums.size()}; i-- > 0;)
        {
            ans[i] *= postfix;
            postfix *= nums[i];
        }

        return ans;
    }
};
