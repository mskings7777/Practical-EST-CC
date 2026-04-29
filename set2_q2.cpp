class Solution {
  public:
  
    void traverse(int node, vector<int> &vec, vector<vector<int>> &adj, vector<int> &vis){
        vis[node]++;
        vec.push_back(node);
        
        for(auto &it : adj[node]){
            if(!vis[it]){
                traverse(it, vec, adj, vis);
            }
        }
    }
    vector<vector<int>> getComponents(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> adj(V);
        
        for(auto it: edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        
        vector<int> vis(V);
        vector<vector<int>> ans;
        
        for(int i=0; i<V; i++){
            if(!vis[i]){
                vector<int>vec;
                traverse(i, vec, adj, vis);
                ans.push_back(vec);
            }
        }
        return ans;
    }
};
