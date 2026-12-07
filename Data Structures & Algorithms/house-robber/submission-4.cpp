class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        int dp0 = nums[0];
        if (n == 1)
            return dp0;

        int dp1 = max(nums[0], nums[1]);
        if (n == 2)
            return dp1;

        int dp = 0;
        for (int i = 2; i < n; i++) {
            dp = max(nums[i] + dp0, dp1);
            dp0 = dp1;
            dp1 = dp;
        }

        return dp;
    }
};
