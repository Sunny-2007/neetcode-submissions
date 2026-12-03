class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size()-1;
        while(l < r) {
            int m = l + (r - l) / 2;
            if(nums[m] == target) return m;
            if(nums[m] > nums[r]) { // m is in front part
                if(target > nums[m] || target < nums[l]) l = m + 1; 
                else r = m;
            }
            else { // m is in reer part
                if(target < nums[m] || target > nums[r]) r = m;
                else l = m + 1;
            }
        }
        if(nums[l] == target) return l;
        return -1;   
    }
};
