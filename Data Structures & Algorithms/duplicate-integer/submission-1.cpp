class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int c = 0;
        for(int i = 1 ; i < n ; i++) {
            if(nums[i] == nums[i - 1]) c++;
            if(c > 0) break;
        }
        return c == 0 ? false : true;
    }
};