class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1)
        {
            return nums[0];
        }
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,0));
        dp[0][1]=nums[0];
        for(int i=1;i<n;i++)
        {
            dp[i][0]=max(dp[i-1][0],dp[i-1][1]);
            dp[i][1]=dp[i-1][0]+nums[i];
        }
        int ans1=max(dp[n-2][0],dp[n-2][1]);
        dp.assign(n,vector<int>(2,0));
        dp[1][1]=nums[1];
        for(int i=2;i<n;i++)
        {
            dp[i][0]=max(dp[i-1][0],dp[i-1][1]);
            dp[i][1]=dp[i-1][0]+nums[i];
        }
        int ans2=max(dp[n-1][0],dp[n-1][1]);
        return max(ans1,ans2);
    }
};