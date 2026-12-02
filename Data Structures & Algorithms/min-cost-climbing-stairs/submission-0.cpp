class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> v(101);
        v[0] = 0; v[1] = 0;
        for(int i = 2; i <= cost.size(); ++i) {
            v[i] = min(v[i-1] + cost[i-1], v[i-2] + cost[i-2]);
        }
        return v[cost.size()];
    }
};
