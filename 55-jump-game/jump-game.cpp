class Solution {
public:
    bool canJump(vector<int>& nums) {
        int sum = 0;
        int n = nums.size();
        vector<bool> ans(n, false);
        ans[n - 1] = true;
        for (int i = n - 2; i >= 0; i--) {
            for (int j = i + 1; j <= min(n - 1, i + nums[i]); j++) {
                if (ans[j]) {
                    ans[i] = true;
                }
            }
        }
        if (ans[0]) {
            return true;
        }
        return false;
    }
};