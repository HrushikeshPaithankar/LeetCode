class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n==1)
        {
            return 1;
        }
        vector<int> pre(n, 1), suf(n, 1);
        pre[0] = 0;
        if (nums[1] >= nums[0]) {
            pre[1] = 1;
        }
        for (int i = 2; i < n; i++) {
            if (nums[i - 1] >= nums[i - 2]) {
                pre[i] = pre[i - 1] + 1;
            } else {
                pre[i] = 1;
            }
        }

        suf[n - 1] = 0;
        if (nums[n - 2] <= nums[n - 1]) {
            suf[n - 2] = 1;
        }
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] <= nums[i + 2]) {
                suf[i] = suf[i + 1] + 1;
            } else {
                suf[i] = 1;
            }
        }
        int ans = 0;
        ans = 1+max(suf[0], pre[n - 1]);
        for (int i = 1; i < n - 1; i++) {
            if (nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, pre[i] + suf[i] + 1);
            } else {
                ans = max(ans,max(pre[i], suf[i]) + 1);
            }
        }
        return ans;
    }
};