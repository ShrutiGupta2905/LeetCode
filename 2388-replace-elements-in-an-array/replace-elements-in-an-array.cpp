class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(auto& op : operations){
            int oldv = op[0];
            int newv = op[1];
            int ind = mp[oldv];
            nums[ind] = newv;
            mp.erase(oldv);
            mp[newv] = ind;
        }
        return nums;
    }
};