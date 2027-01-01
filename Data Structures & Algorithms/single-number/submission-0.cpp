class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int out {};
        for (int num : nums)
            out ^= num;

        return out;
    }
};
