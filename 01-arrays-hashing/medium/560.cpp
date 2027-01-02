class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;
        int curSum = 0;
        unordered_map<int, int> prefixSums = {{0 , 1}};

        for (int n : nums) {
            curSum += n;
            int diff = curSum - k;

            res += prefixSums[diff];
            prefixSums[curSum] = 1 + prefixSums[curSum];
        }

        return res;
    }
};
