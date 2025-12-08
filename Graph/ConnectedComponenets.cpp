class Solution {
public:
    void dfsTraversal(int src,vector<vector<int>>&edges,unordered_map<int,bool>&visited){
        visited[src]=true;
        for(auto nbr:edges[src]){
           if(!visited[nbr])dfsTraversal(nbr,edges,visited);
        }
        return;
    }

    int countComponents(int n, vector<vector<int>>& edges) {
       int count=0;
       unordered_map<int,bool>visited;
       vector<vector<int>>adj(n);
       for(auto& it:edges){
        adj[it[0]].push_back(it[1]);
        adj[it[1]].push_back(it[0]);
       }
       for(int src=0;src<n;src++){
        if(!visited[src]){
            dfsTraversal(src,adj,visited);
            count++;
        }
       }
       return count;
    }
};
