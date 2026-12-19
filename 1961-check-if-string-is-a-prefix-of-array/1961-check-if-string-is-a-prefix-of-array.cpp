class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t="";
        int m=s.length();
        int n=words.size();
        int i=0;
        while(i!=n){
            for(string word:words){
             t+=word;
            if(s==t&&i<=n-1){
                return true;
            }   
            i++;
        }
        
        }
        return false;
        
    }
};