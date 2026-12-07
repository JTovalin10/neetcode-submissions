class NumArray {
public:
    NumArray(vector<int>& nums) {
        p_sum.reserve(nums.size());
        int total = 0;
        for (int num : nums) {
            total += num;
            p_sum.push_back(total);
        }
        this->total = total;
        copy = nums;
    }
    
    int sumRange(int left, int right) {
        if (left == 0) return p_sum[right];
        return p_sum[right] - p_sum[left - 1];
    }

vector<int> p_sum{};
int total;
vector<int> copy{};
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */