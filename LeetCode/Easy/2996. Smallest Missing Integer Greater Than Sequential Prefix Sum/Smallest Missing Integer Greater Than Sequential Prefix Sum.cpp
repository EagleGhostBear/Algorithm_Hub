class Solution {
public:
    int missingInteger(vector<int>& nums) {
        vector<bool> chk(51);
        int sz = nums.size(), tot = nums[0];

        for(auto n : nums) chk[n] = true;
        for(int i=1; i<sz; i++){
            if(nums[i] - nums[i - 1] == 1) tot += nums[i];
            else{ break; }
        }

        if(tot >= 51) return tot;
        int ans = 0;
        for(int i=tot; i<=51; i++) if(!chk[i]) {ans = i; break;}
        return ans;
    }
};