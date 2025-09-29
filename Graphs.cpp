//basic traversals-bfs and dfs
//bfs
// 
//   public:
//     // Function to return Breadth First Traversal of given graph.
//     vector<int> bfs(vector<vector<int>> &adj) {
//         // Code here
//         int n=adj.size();
//         vector<int> vis(n);
//         vis[0]=1;
//         queue<int> q;
//         q.push(0);
//         vector<int> bfs;
//         while(!q.empty()){
//             int node=q.front();
//             q.pop();
//             bfs.push_back(node);
//             for(auto it:adj[node]){
//                 if(!vis[it]){
//                     vis[it]=1;
//                     q.push(it);
//                 }
//             }
//         }
//         return bfs;
//     }
//


//dfs
// 
//     private:
//     void dfs(int node,vector<vector<int>>& adj,int vis[],vector<int> &ans){
//         vis[node]=1;
//         ans.push_back(node);
//         for(auto it:adj[node]){
//             if(!vis[it]) dfs(it,adj,vis,ans);
//         }
//     }
//     public:
//     vector<int> dfs(vector<vector<int>>& adj) {
//         // Code here
//         int n=adj.size();
//         int vis[n]={0};
//         vector<int> ans;
//        dfs(0,adj,vis,ans);
//        return ans;
//     }
//


// //convert an array to adjacency list
// 	int n;
// 	cin >> n;
// 	vector<int> child[n + 7];
// 	for (int i = 2; i <= n; i++) {
// 		int x;
// 		cin >> x;
// 		child[x].push_back(i);
// 	}