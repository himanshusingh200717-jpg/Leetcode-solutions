class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int n=target.size();
        int prev=0,curr=0;
        int ans=0;
        for(int i=0;i<n;i++){
            curr=target[i];
            if(curr>prev){
                ans+=curr-prev;
            }
            prev=curr;
        }
        return ans;
    }
};