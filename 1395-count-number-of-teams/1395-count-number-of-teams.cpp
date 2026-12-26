class Solution {
public:
    int numTeams(vector<int>& rating) {
        int ans=0;
        int n=rating.size();
        for(int j=1;j<n-1;j++){
            int smallerleft=0;
            int smallerright=0;
            int largerleft=0;
            int largerright=0;
            for(int i=0;i<j;i++){
                if(rating[i]<rating[j]){
                    smallerleft++;
                }else if(rating[i]>rating[j]){
                    largerleft++;
                }
            }
            for(int k=j+1;k<n;k++){
                if(rating[k]<rating[j]){
                    smallerright++;
                }else if(rating[k]>rating[j]){
                    largerright++;
                }
            }
            ans+=smallerleft*largerright+largerleft*smallerright;

        }
        return ans;
    }
};