Solution for GFG question print adjancency list :
class Solution {
  public:
    // Function to return the adjacency list for each vertex.
    vector<vector<int>> printGraph(int V, vector<pair<int, int>>& edges) {
        // Code here
        vector<vector<int>>ans(V);
        for(auto edge:edges){
            ans[edge.first].push_back(edge.second);
            ans[edge.second].push_back(edge.first);
        }
        return ans;
    }
};