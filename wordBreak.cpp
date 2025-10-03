class Solution {
public:
    bool f(int ind,string s,vector<int>& dp,unordered_set<string>& set) {
        if(ind == s.size()) return true;
        if(dp[ind] != -1) return dp[ind];

        for(int i = ind; i < s.size(); i++) {
            if(set.count(s.substr(ind,i+1-ind)) && f(i+1,s,dp,set)) {
                dp[ind] = true;
                return true;
            }
        }
        return dp[ind] = false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        unordered_set<string> set(wordDict.begin(),wordDict.end());
        vector<int> dp(n+1,-1);
        return f(0,s,dp,set);
    }
};
