class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto &it:operations){
            int oldval=it[0];
            int newval=it[1];
            int idx=mp[oldval];
            nums[idx]=newval;
            mp.erase(oldval);
            mp[newval]=idx;    
        }
        return nums;
    }
};