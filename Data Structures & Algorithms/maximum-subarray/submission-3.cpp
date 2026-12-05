class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res = nums[0];
        int curr = 0;
        for (int num : nums) {
            curr += num;
            res = std::max(res, curr);
            curr = std::max(0, curr);
        }
        return res;
    }
};
