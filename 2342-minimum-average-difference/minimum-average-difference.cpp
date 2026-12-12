class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long front = 0, back;
        long long mini = LLONG_MAX;
        int result = 0;
        for(int i = 0; i < n; i++) {
            front += nums[i];
            back = sum - front;
            long long start = front / (i + 1);
            long long end;
            if(i != n-1) end = back / (n-i-1);
            else end = 0;
            long long diff = abs(start - end);
            if(diff < mini) {
                mini = diff;
                result = i;
            }
        }
        return result;
    }
};