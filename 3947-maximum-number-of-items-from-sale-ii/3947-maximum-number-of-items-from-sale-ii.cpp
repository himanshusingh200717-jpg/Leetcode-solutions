class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        vector<int>freq(n+1,0);
        int cheapestprice=INT_MAX;
        for(auto &vec:items){
            int f=vec[0];
            int p=vec[1];
            freq[f]++;
            cheapestprice=min(cheapestprice,p);
        }
        vector<int>factorsum(n+1,0);
        for(int f=1;f<=n;f++){
            for(int k=f;k<=n;k+=f){
                factorsum[f]+=freq[k];
            }
        }
        vector<pair<int,int>>units;
        for(auto &vec:items){
            int f=vec[0];
            int p=vec[1];
            int cnt=factorsum[f]-1;
            if(cnt>0&&p<2LL*cheapestprice){
                units.push_back({p,cnt});
            }
        }
        sort(units.begin(),units.end());
        int result=0;
        for(auto &[price,factorcount]:units){
            int k=min(factorcount,budget/price);
            budget-=k*price;
            result+=2*k;
        }
        result+=budget/cheapestprice;
        return result;
    }
};