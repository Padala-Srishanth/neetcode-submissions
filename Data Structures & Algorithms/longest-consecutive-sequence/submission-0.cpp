class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(), nums.end());
        int mc = 0, curr = nums[0];
        int c = 0, i = 0;
        int n = nums.size();
        while(i < n) {
            if(curr != nums[i]) {
                curr = nums[i];
                c = 0;
            }
            while(i < n && nums[i] == curr) {
                i++;
            }
            c++;
            curr++;
            mc = max(mc, c);
        }
        return mc;
    }
};
