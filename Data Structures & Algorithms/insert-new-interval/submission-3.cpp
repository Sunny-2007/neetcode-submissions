class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int new_start = newInterval[0];
        int new_end = newInterval[1];
        int new_id = -1;
        for(int i = 0; i < (int)intervals.size(); ++i) {
            int cur_start = intervals[i][0];
            int cur_end = intervals[i][1];
            if(cur_end < new_start || cur_start > new_end) { //no intersection
                if(cur_start > new_end && new_id == -1) {
                    ans.push_back({new_start, new_end});
                    new_id = (int) ans.size() - 1;
                }
                ans.push_back({cur_start, cur_end});
            }
            else {
                if(new_id == -1) {
                    ans.push_back({min(cur_start, new_start), max(new_end, cur_end)});
                    new_id = (int)ans.size() - 1;
                }
                else {
                    ans[new_id][1]= max(ans[new_id][1], cur_end);
                }
            }
        }
        if(new_id == -1) {
            ans.push_back({new_start, new_end});
        }
        return ans; 
    }
};
