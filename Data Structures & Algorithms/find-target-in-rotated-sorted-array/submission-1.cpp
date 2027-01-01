class Solution {
public:
    int search(vector<int>& nums, int target) {
        size_t left {0}, right {nums.size() - 1};
        
        while (left <= right)
        {
            size_t mid {left + (right - left) / 2};
            int num {nums[mid]};

            if (target == num)
                return mid;

            if (nums[left] <= num)
            {
                if (target < nums[left] || target > num)
                    left = mid + 1;
                else
                    right = mid - 1;
            }
            else
            {
                if (target > nums[right] || target < num)
                    right = mid - 1;
                else
                    left = mid + 1;
            }
        }

        return -1;
    }
};
