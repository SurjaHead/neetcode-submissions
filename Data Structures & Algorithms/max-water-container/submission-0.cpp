class Solution {
public:
    int maxArea(vector<int>& heights) {

        int L = 0;
        int R = heights.size()-1;
        int res = 0;

        while (L <= R) {
            int area = min(heights[L], heights[R]) * (R-L);
            res = max(area, res);

            if (heights[L] <= heights[R]) ++L;
            else --R;
        }
        return res;
    }
};
