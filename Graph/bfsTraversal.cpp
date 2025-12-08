class Solution {
  public:
  
    void bfsTraversal(int src,unordered_map<int,bool>&visited,vector<int>&ans,vector<vector<int>>&adj){
        queue<int>q;
        q.push(src);
        visited[src]=true;
        while(!q.empty()){
            int frontNode=q.front();q.pop();
            ans.push_back(frontNode);
            for(auto nbr:adj[frontNode]){
               if(!visited[nbr]) {
                q.push(nbr);
                visited[nbr]=true;
               }
            }
        }
    }
  
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        unordered_map<int,bool>visited;
        vector<int>ans;
        for(int src=0;src<adj.size();src++){
            if(!visited[src])bfsTraversal(src,visited,ans,adj);
        }
        return ans;
    }
};