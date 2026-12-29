class Solution {
public:
int t[1<<22];
int solve(int mask,int n,unordered_map<int,vector<int>>&adj,vector<int>&indegree,vector<int>&score){
    if(mask==(1<<n)-1)return 0;
    if(t[mask]!=-1)return t[mask];
    int pos=__builtin_popcount(mask)+1;
    int best=0;
    for(int i=0;i<n;i++){
        if(mask&(1<<i))continue;
        if(indegree[i]!=0)continue;
        for(int child:adj[i])
        indegree[child]--;
        best=max(best,score[i]*pos+solve(mask|(1<<i),n,adj,indegree,score));
        for(int child:adj[i])
        indegree[child]++;
    }
    return t[mask]=best;
}
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int,vector<int>>adj;
        vector<int>indegree(n,0);
        memset(t,-1,sizeof(t));
        for(auto &e:edges){
            int u=e[0];
            int v=e[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        return solve(0,n,adj,indegree,score);
    }
};