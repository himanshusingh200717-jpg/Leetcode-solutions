class Solution {
public:
vector<int>parent;
vector<int>rank;
int find(int x){
    if(parent[x]==x)
    return x;
    return parent[x]=find(parent[x]);
}
void Union(int x,int y){
    int x_parent=find(x);
    int y_parent=find(y);
    if(x_parent==y_parent)return;
    if(rank[x_parent]>rank[y_parent]){
        parent[y_parent]=x_parent;
    }
    else if(rank[x_parent]<rank[y_parent]){
        parent[x_parent]=y_parent;
    }
    else{
        parent[x_parent]=y_parent;
        rank[y_parent]+=1;
    }


}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<bool>result;
        for(auto &req:requests){
            int u=req[0];
            int v=req[1];
            int rootu=find(u);
            int rootv=find(v); 
            bool friends=true;
            if(rootu!=rootv){
                for(auto &restriction:restrictions){
                    int x=restriction[0];
                    int y=restriction[1];
                    int rootx=find(x);
                    int rooty=find(y);
                   
                    if((rootx==rootu&&rooty==rootv)||(rootx==rootv&&rooty==rootu)){
                        friends=false;
                        break;
                    }
                }
            }
            if(friends){
                Union(u,v);
            }
            result.push_back(friends);
        }
        return result;
        
    }
};