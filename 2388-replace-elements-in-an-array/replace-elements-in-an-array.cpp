class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        for(int i = 0; i < nums.size(); i++){
            mpp[nums[i]] = i;
        }
        for(auto &o : operations){
            int x = o[0];
            int y = o[1];
            nums[mpp[x]] = y; // mpp[x] is x ka index in nums
            mpp[y] = mpp[x];
        }
        return nums;
    }
};