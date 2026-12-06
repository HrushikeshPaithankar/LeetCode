class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool>dp(s.size()+1,false);
        dp[0]=true;
        
        for(int i=1;i<=s.size();i++)
        {
            for(string w:wordDict)
            {
                int size=i-w.size();
                if(size>=0 && dp[size] && s.substr(i-w.size(),w.size())==w)
                {
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[s.size()];
    }
};