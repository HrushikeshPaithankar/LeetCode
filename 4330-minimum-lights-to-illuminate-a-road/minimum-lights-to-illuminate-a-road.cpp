class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>active(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]==0)
            {
                continue;
            }
            active[max(0,i-lights[i])]++;
            active[min(n-1,lights[i]+i)+1]--;
        }
        int ans=0,cnt=0;
        for(int i=0;i<n;i++)
        {
            cnt+=active[i];
            if(cnt==0)
            {
                cnt++;
                ans++;
                active[i]++;
                active[min(n,i+3)]--;
            }
        }
        return ans;
    }
};