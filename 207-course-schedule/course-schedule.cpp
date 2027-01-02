class Solution {
public:
    bool check(unordered_map<int, vector<int>> &adj, vector<int> &indegree, int n){
        queue<int> que;

        int count = 0;
        //putting all indegree 0 elements in a queue
        for(int i = 0; i<n; i++){
            if(indegree[i]==0){
                que.push(i);
                count++;
            }

        }
        while(!que.empty()){
            int u = que.front();
            que.pop();
            for(int &v : adj[u]){
                indegree[v]--; // indegree-- ho raha kyu ki jab node u ko visit krr liye toh uss se directly connected saare elements ka indegree minus krr denge, aur saare nodes ka indegree minus krke check kiye , agar koi cycle nahi hua toh koi na koi connected node ka indegree 0 toh hoga hi hoga
                if(indegree[v]==0){
                    count++;
                    que.push(v);
                }
            }
        }

        return n==count;

        


    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        //making the adjacency list first
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(numCourses,0);

        // b--->a
        for(auto &vec : prerequisites){
            int a= vec[0];
            int b = vec[1];

            adj[b].push_back(a);
            // arrow jaa raha hai a mai
            indegree[a]++;
        }

        //if cycle is present, not possible

        return check(adj, indegree, numCourses);




        
    }
};