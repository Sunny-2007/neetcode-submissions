class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        queue<int> q;
        unordered_map<int, int> mp;
        int ans = 0, cnt = 0;
        for(int i = 0; i < s.size(); ++i) {
            if(mp[s[i]] != 0){
                ans = max(ans, cnt);
                while (q.front() != s[i]) {
                    mp[q.front()] = 0;
                    q.pop();
                    cnt--;
                }
                mp[q.front()] = 0;
                q.pop();
                cnt--;
            }
            mp[s[i]] = 1;
            q.push(s[i]);
            cnt++;
        }
        ans = max(ans, cnt);
        return ans;
    }
};
