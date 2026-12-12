class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int M1 = INT_MIN, M2 = INT_MIN;
        int m1 = INT_MAX, m2 = INT_MAX;
        for(int & n : nums){
            if(n>M1){
                M2 = M1;
                M1 = n;
            }
            else if(n > M2) M2 = n;
            if(n<m1){
                m2 = m1;
                m1 = n;
            }
            else if(n < m2) m2 = n;
        }
        m1 = abs(m1);
        m2 = abs(m2);
        vector<int> four = {M1, M2, m1, m2};
        sort(four.begin(), four.end());
        return 1LL * 1e5 * four[3] * four[2];
    }
};