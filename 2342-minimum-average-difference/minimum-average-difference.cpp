class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long right_sum = 0;
        int n = nums.size();
        for(int x : nums) right_sum += x;
        long long left_sum = 0;
        int k = 0;
        int mini = INT_MAX;
        for(int i=0;i<n;++i){
            left_sum += nums[i];
            right_sum -= nums[i];
            int left_avg = left_sum / (i + 1);
            int right_avg = (i == n - 1) ? 0 : right_sum / (n - 1 - i);
            int diff = abs(left_avg - right_avg);
            if(diff < mini){
                mini = diff;
                k = i;
            }
        }
        return k;
    }
};