class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int mn = INT_MAX;
        int best = 0;
        for (int i = 0; i < nums.size(); i++) {
            mn = min(mn, nums[i]);

            best = max(best, nums[i] - mn);
        }
        if (best > 0) {
            return best;
        } else {
            return -1;
        }
    }
};