class Solution {
public:
int solve(int idx,vector<int>& nums, int target,int sum){
    if(idx==nums.size()){
         if(sum==target){
        return 1;
    }else
    return 0;
    }
   
    int plus=solve(idx+1,nums,target,sum+nums[idx]);
    int minus=solve(idx+1,nums,target,sum-nums[idx]);
    return plus+minus;

}
    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(0,nums,target,0);
        
    }
};