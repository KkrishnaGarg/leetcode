class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        long long start, end;
        long long front = 0, sum = accumulate(nums.begin(), nums.end(), 0LL), back;
        for(int i=0; i<n; i++){
            front += nums[i];
            back = sum - front;
            start = front/(i+1);
            if(i==n-1) end = 0;
            else end = back/(n-1-i);
            ans[i] = abs(start-end);
        }
        int result = 0;
        for(int i=0; i<n; i++){
            if(ans[result]>ans[i]) result = i;
        }
        return result;
    }
};