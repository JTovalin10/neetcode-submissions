class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // make the prefix sum
        vector<int> p_sum{};
        p_sum.reserve(nums.size()); 
        int total = 0;
        for (int num : nums) {
            p_sum.push_back(total);
            total += num;
        }

        // find the index
        int pivot = -1;
        
        for (int i = 0; i < p_sum.size(); i++) {
            // check the left sum and the right sum
            int left = p_sum[i];
            int right = total - p_sum[i] - nums[i];
            if (left == right) {
                pivot = i;
                break;
            }
        }

        return pivot;
    }
};