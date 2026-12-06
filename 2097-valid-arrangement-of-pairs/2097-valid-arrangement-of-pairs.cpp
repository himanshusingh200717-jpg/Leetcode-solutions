class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indegree,outdegree;
        for(auto &e:pairs){
            int u=e[0];
            int v=e[1];
            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }
        vector<int>eulerpath;
        vector<vector<int>>result;
        int startnode=pairs[0][0];
        for(auto &it:adj){
            int node=it.first;
            if(outdegree[node]-indegree[node]==1){
                startnode=node;
                break;
            }
        }
        stack<int>st;
        st.push(startnode);
        while(!st.empty()){
            int curr=st.top();
            if(!adj[curr].empty()){
                int ngbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
            }else{
                eulerpath.push_back(curr);
                st.pop();
            }

        }
        reverse(eulerpath.begin(),eulerpath.end());
        for(int i=0;i<eulerpath.size()-1;i++){
            result.push_back({eulerpath[i],eulerpath[i+1]});
        }
        return result;
    }
};