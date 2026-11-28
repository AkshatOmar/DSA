class Solution {
public:
    vector<vector<int>>directions{{-1,0},{0,1},{1,0},{0,-1}};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        
        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        dist[0][0] = 0;

        while(!pq.empty()) {
            int d = pq.top().first;
            int i = pq.top().second.first;
            int j = pq.top().second.second;
            pq.pop();
            for(auto &dir : directions) {
                
                int new_i = i+dir[0];
                int new_j = j+dir[1];
                if(new_i >=n || new_i<0 || new_j>=m || new_j<0) continue;
                int wt = abs(heights[new_i][new_j]-heights[i][j]);
                if(max(wt,d) < dist[new_i][new_j]) {
                    dist[new_i][new_j] = max(wt,d);
                    pq.push({dist[new_i][new_j],{new_i,new_j}});
                }
                
            }
        }
        return dist[n-1][m-1];
        
    }
};