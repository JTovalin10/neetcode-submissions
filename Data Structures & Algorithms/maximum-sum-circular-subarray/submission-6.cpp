class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0;
        int min = INT_MAX;
        int maxSum = nums[0];
        int curr = 0;
        int cur_max = 0;
        for (int num : nums) {
            total += num;
            curr = std::min(curr + num, num);
            min = std::min(min, curr);
        
            cur_max = std::max(cur_max + num, num);
            maxSum = std::max(maxSum, cur_max);
        }
        return maxSum > 0 ? std::max(maxSum, total - min) : maxSum;
    }
};