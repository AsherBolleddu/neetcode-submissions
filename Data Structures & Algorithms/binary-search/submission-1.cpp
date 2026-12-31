class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left {0}, right {static_cast<int>(ssize(nums)) - 1};

        while (left <= right)
        {
            int mid {left + (right - left) / 2};
            int num {nums[mid]};

            if (target == num)
                return mid;
            else if (target > num)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }
};
