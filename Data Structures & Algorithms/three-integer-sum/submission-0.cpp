class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for(int i = 0 ; i < n - 2 ; i++) {
            if(i > 0 && nums[i] == nums[i - 1]) continue;
            if(nums[i] > 0) break;
            int l = i + 1;
            int r = n - 1;
            while(l < r) {
                long long s = (long long)(nums[i] + nums[l] + nums[r]);
                if(s > 0) r--;
                else if(s < 0) l++;
                else {
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }
                    while(l < r && nums[r] == nums[r + 1]) {
                        r--;
                    }
                }
            }
        }
    return res; 
    }
};
