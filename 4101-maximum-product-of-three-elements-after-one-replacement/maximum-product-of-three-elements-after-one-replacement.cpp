class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(auto &n : nums){
            n = abs(n);
        }
        sort(nums.begin(), nums.end(), greater<int>());
        return 1ll*1e5*nums[0]*nums[1];
    }
};