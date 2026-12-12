class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long maxproduct=LLONG_MIN;

            maxproduct=max(maxproduct,100000LL*nums[n-1]*nums[n-2]);
            maxproduct=max(maxproduct,-100000LL*nums[0]*nums[n-1]);
            maxproduct=max(maxproduct,100000LL*nums[1]*nums[n-2]);
            maxproduct=max(maxproduct,100000LL*nums[0]*nums[1]);
            return maxproduct;
    }
};