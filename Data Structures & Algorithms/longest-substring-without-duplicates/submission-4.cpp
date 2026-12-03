class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> idx(128);
        int ans = 0, start = 0;
        for(int i = 0; i < (int)s.size(); ++i) {
            start = max(start,idx[s[i]]);
            idx[s[i]] = (i+1);
            ans = max(ans, i - start + 1);
        }
        return ans;
    }
};
