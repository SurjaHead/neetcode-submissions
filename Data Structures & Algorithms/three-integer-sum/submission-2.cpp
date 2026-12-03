class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int L = 0;
        int R = nums.size()-1;
        vector<vector<int>> result = {};
        sort(nums.begin(), nums.end(), [](int a, int b) {return b > a;});

        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i-1]) continue;
            L = i+1; R = nums.size()-1;
            while(L < R) {
                if (i != L && i != R) {
                    if (nums[L] + nums[R] + nums[i] > 0) --R;
                    else if (nums[L] + nums[R] + nums[i] < 0) ++L;
                    else {
                        result.push_back({nums[L], nums[R], nums[i]});
                        ++L;
                        --R;
                        while(L < R && nums[L] == nums[L-1]) ++L;
                    }
                }
            }
        }
        return result;
    }
};
