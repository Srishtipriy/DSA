class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<bool>& visited, vector<bool> &pathvisi, int i){
        visited[i] = true;
        pathvisi[i] = true;

        for(auto it : adj[i]){
            if(visited[it] == false){
                if(dfs(adj, visited, pathvisi, it) == true)
                    return true;
            }
            else if(pathvisi[it] == true)   return true;
        }
        pathvisi[i] = false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        for(auto it : prerequisites)
            adj[it[1]].push_back(it[0]);

        vector<bool> visited(numCourses, false);
        vector<bool> pathvisi(numCourses, false);

        for(int i=0; i<numCourses; i++){
            if(!visited[i]){
                if(dfs(adj, visited, pathvisi, i) == true )
                    return false;
            }
        }
        return true;
    }
};