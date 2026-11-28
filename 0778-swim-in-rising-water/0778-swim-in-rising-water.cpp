class Solution {
public:
    vector<vector<int>>directions{{-1,0},{0,1},{1,0},{0,-1}};
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>>pq;
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        dist[0][0] = 0;
        pq.push({0,{0,0}});

        while(!pq.empty()) {
            int d = pq.top().first;
            int i = pq.top().second.first;
            int j = pq.top().second.second;
            pq.pop();
            for(auto &dir : directions) {
                int new_i = i+dir[0];
                int new_j = j+dir[1];
                if(new_i<0 || new_i>=n||new_j<0||new_j>=m) continue;
                int wt = max(grid[i][j],grid[new_i][new_j]);
                if(max(wt,d) < dist[new_i][new_j]) {
                    dist[new_i][new_j] = max(wt,d);
                    pq.push({dist[new_i][new_j],{new_i,new_j}});
                }
            }
        }
        for(int i = 0;i<n;i++) {
            for(int j = 0;j<m;j++) {
                cout<<dist[i][j]<<" ";
            }
            cout<<endl;
        }
        return dist[n-1][m-1];
    }
};