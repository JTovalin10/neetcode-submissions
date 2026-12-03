class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(), 1);

        int prod = 1;
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            // set the current prod as it is everything before it
            res[i] = prod;
            prod *= num;
        }

        prod = 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            int num  = nums[i];
            // we are multipling everything to the right now
            res[i] *= prod;
            prod *= num;
        }

        return res;
    }
};
