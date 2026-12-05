class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int res = 0;
        // holds the index that we can go to and the min height found
        stack<pair<int, int>> stk{}; // mono stack

        for (int i = 0; i < heights.size(); i++) {
            int start = i;
            int hei = heights[i];
            while (!stk.empty() && stk.top().second > hei) {
                auto [idx, hei] = stk.top(); stk.pop();
                int area = hei * (i - idx);
                res = std::max(res, area);
                start = idx;
            }

            stk.push({start, hei}); // heights[i] is the smallest
        }

        while (!stk.empty()) {
            auto [i, h] = stk.top(); stk.pop();
            int area = h * (heights.size() - i);
            res = std::max(res, area);
        }

        return res;
    }
};
