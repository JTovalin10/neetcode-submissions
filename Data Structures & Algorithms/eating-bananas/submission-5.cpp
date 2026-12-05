class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // the fastest will be the max banana we have in the pile
        int l = 1, r = *std::max_element(piles.begin(), piles.end());

        int res = r; // start it at our fastest
        while (l <= r) {
            int m = l + (r - l) / 2;
            uint64_t curr = 0;

            for (int pile : piles) {
                // find the time to eat
                curr += std::ceil((double)pile / (double)m);
            }
            if (curr <= h) {
                res = std::min(res, m);
            }
        
            if (h < curr) {
                l = m + 1;
            } else {
                // we are too fast so less back down
                r = m - 1;
            }
        }
        return res;
    }
};
