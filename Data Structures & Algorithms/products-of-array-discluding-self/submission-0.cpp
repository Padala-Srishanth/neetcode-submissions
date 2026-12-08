class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pre = 1;
        int n = nums.size();
        vector<int> r(n);
        for(int i = 0 ; i < n ; i++) {
            r[i] = pre;
            pre *= nums[i];
        }
        int suf = 1;
        for(int i = n - 1 ; i >= 0 ; i--) {
            r[i] *= suf;
            suf *= nums[i];
        }
    return r;
    }
};
