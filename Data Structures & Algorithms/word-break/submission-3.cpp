class Solution {

    unordered_set<string> dict;
    vector<int> dp;

public:
    bool wordBreak(string s, vector<string>& wordDict) {

        for(auto& w: wordDict) {
            dict.insert(w);
        }

        dp = vector<int>(s.size(), -1);

        return process(0, s);
    }

    bool process(int i, string& s) {
        // cout << format("Process {}\n", i);
        if(i == s.size()) {
            return true;
        }

        if(dp[i] != -1) {
            // cout << format("DP i: {}\n", i);
            return dp[i] == 1;
        }

        string ss = "";

        for(int j = i; j < s.size(); ++j) {
            ss += s[j];
            // cout << format("Substr s[{}..{}], '{}', next process {}\n", i, j, ss, j+1);
            if(dict.contains(ss) && process(j+1, s)) {
                dp[i] = 1;
                return true;                
            }
            
        }

        dp[i] = 0;
        return false;
    }
};
