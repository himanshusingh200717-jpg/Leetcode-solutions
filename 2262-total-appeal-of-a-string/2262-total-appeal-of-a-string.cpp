class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
       vector<int>prev(26,-1);
       long long ans=0;
       for(int i=0;i<n;i++){
        int ch=s[i]-'a';
        int last=prev[ch];
        long long contribution=1LL*(i-last)*(n-i);
        ans+=contribution;
        prev[ch]=i;
       } 
       return ans;
    }
};