class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0)
        {
            return 0;
        }
        map<char,int>freq;
        int l=0,ans=1;
        for(int i=0;i<s.size();i++)
        {
            freq[s[i]]++;
            while(freq[s[i]]>1 )
            {
                freq[s[l]]--;
                l++;
            }
            ans=max(ans,i-l+1);
        }
        return ans;
    }
};