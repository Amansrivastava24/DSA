class Solution {
  public:
  
    void dfsTraversal(int src,unordered_map<int,bool>&visited,vector<vector<int>>&adj,
    vector<int>&ans){
        ans.push_back(src);
        visited[src]=true;
        for(auto nbr:adj[src]){
            if(!visited[nbr])dfsTraversal(nbr,visited,adj,ans);
        }
    }
  
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        unordered_map<int,bool>visited;
        vector<int>ans;
        for(int src=0;src<adj.size();src++){
            if(!visited[src])dfsTraversal(src,visited,adj,ans);
        }
        return ans;
    }
};