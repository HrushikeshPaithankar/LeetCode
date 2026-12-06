class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int l=0,r=n-1;
        int lmx=height[l];
        int rmx=height[r];
        int ans=0;
        while(l<r)
        {
            if(lmx<rmx)
            {
                l++;
                lmx=max(lmx,height[l]);
                ans+=lmx-height[l];
            }
            else
            {
                r--;
                rmx=max(rmx,height[r]);
                ans+=rmx-height[r];
            }
        }
        return ans;
    }
};