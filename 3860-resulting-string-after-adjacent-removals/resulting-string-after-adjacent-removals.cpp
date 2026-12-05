class Solution {
public:
    string resultingString(string s) {
        string ans="";
        int n=0;
        for(char c:s)
        {
            if(n>0 && (abs(ans[n-1]-c)==1  || abs(ans[n-1]-c)==25))
            {
                n--;
                ans.pop_back();
            }
            else{
                ans.push_back(c);
                n++;
            }
        }
        return ans;
    }
};