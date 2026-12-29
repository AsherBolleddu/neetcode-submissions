class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> track {};
        for (auto [idx, num] : views::enumerate(nums))
        {
            int complement {target - num};
            if (track.contains(complement))
                return {track[complement], static_cast<int>(idx)};

            track[num] = idx;
        }

        return {};
    }
};
