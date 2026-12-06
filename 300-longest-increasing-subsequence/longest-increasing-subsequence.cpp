class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> st;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            auto it = lower_bound(st.begin(), st.end(), nums[i]);
            if (it == st.end()) {
                st.push_back(nums[i]);
            } else {
                *it = nums[i];
            }
        }
        return st.size();
    }
};