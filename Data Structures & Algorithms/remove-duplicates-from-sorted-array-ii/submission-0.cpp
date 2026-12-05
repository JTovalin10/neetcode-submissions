class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l = 0, r = 0;

        while (r < nums.size()) {
            // check the duplicates and move r forward so we can swap
            int cnt = 1;
            while (r + 1 < nums.size() && nums[r] == nums[r + 1]) {
                r++;
                cnt++;
            }
            // the number of index that we want to copy to l
            for (int i = 0; i < std::min(2, cnt); i++) {
                nums[l] = nums[r];
                l++;
            }
            r++;
        }
        return l;
    }
};