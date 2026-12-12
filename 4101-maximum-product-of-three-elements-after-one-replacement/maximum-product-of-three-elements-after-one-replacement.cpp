class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int M1 = INT_MIN, M2 = INT_MIN;
        for(int n : nums){
            n = abs(n);
            if(n>M1){
                M2 = M1;
                M1 = n;
            }
            else if(n > M2) M2 = n;
        }
        return 1LL * 1e5 * M1 * M2;
    }
};