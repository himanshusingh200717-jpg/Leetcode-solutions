class Solution {
public:
    int chalkReplacer(vector<int>& chalk, int k) {
        long long sum=0;
        int n=chalk.size();
        for(int x:chalk){
            sum+=x;
        }
        int remainchalks=k%sum;
        for(int i=0;i<n;i++){
            if(remainchalks<chalk[i]){
                return i;
            }
            remainchalks-=chalk[i];
        }
        return -1;
    }
};