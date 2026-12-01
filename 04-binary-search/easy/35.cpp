class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        int l = 0;
        int h = nums.size() - 1;
        int m = (l + h) / 2;
        
        while (l <= h) 
        {
            if (nums[m] == target)
            {
                return m;
            } 
            else if (nums[m] > target)
            {
                h = m - 1;
                m = (h + l) / 2;
            } 
            else if (nums[m] < target)
            {
                l = m + 1;
                m = (h + l) / 2;
            }
        }

        return l;

    }
};
