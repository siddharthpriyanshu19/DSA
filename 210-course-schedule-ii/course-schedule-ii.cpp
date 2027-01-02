class Solution {// same question as course schedule I, we just have to print the topological sorting order
public:
    vector<int> bfs(unordered_map<int, vector<int>> &adj, vector<int> indegree, int n){
        queue<int> que;

        vector<int> result;

        //push the indegree 0 elements in the queue;

        for(int i = 0; i<n; i++){
            if(indegree[i]==0){
                que.push(i); // que mai push matlab visited to isko result mai push back kr denge
                result.push_back(i);
            }
        }

        //performing bfs
        while(!que.empty()){
            int u = que.front();
            que.pop();
            for(int &v : adj[u]){
                indegree[v]--;
                if(indegree[v]==0){
                    que.push(v);
                    result.push_back(v);
                }
            }
        }
       return (n == result.size()) ? result : vector<int>{};

    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // defining the adjacencey list first

        unordered_map<int, vector<int>> adj;
        vector<int> indegree(numCourses,0);

        for(auto &vec : prerequisites){
            //b--->a
            int a = vec[0];
            int b = vec[1];
            adj[b].push_back(a); // adj ka jo key hai b uspe jo vector hai waha push_back(a) karo
            indegree[a]++; //as if b---->a is a re;ation then indegree of a increses
        }

        return bfs(adj, indegree, numCourses);
    }
};