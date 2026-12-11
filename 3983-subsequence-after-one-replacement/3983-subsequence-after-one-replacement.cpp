class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<int>pref(n,m);
        vector<int>suf(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m&&s[i]!=t[j]){
                j++;
            }
            if(j<m){
                pref[i]=j;
                j++;
            }
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&s[i]!=t[j]){
                j--;
            }
            if(j>=0){
                suf[i]=j;
                j--;
            }
        }
        if(pref[n-1]!=m){
            return true;
        }
        for(int i=0;i<n;i++){
            int left=(i==0)?-1:pref[i-1];
            int right=(i==n-1)?m:suf[i+1];
            if(right-left>1){
                return true;
            }
        }
        return false;
    }
};