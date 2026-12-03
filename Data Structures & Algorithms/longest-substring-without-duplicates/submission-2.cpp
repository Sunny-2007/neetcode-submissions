class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        queue<int> q;
        unordered_map<int, int> mp;
        int ans = 0, start = 0;
        for(int i = 0; i < s.size(); ++i) {
            if(mp[s[i]] != 0){
                ans = max((int)q.size() - start, ans);
                start = max(start,mp[s[i]]);
            }
            mp[s[i]] = (i+1);
            q.push(s[i]);
        }
        ans = max((int)q.size() - start, ans);
        return ans;
    }
};
