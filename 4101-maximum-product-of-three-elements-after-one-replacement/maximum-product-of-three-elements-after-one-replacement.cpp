class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = 0, m2 = 0;
        for(auto x : nums){
            long long val = abs(x);
            if(val > m1){
                m2 = m1;
                m1 = val;
            }
            else if(val > m2) m2 = val;
        }
        return 100000 * m1 * m2;
    }
};