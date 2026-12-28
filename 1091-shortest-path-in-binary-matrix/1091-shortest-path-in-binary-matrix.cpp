class Solution {
public:
    vector<vector<int>>directions{{-1,0},{1,0},{0,-1},{0,1},{-1,1},{1,-1},{1,1},{-1,-1}};

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]== 1 || grid[n-1][n-1] == 1) return -1;
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{0,0}});
        
        while(!q.empty()) {
            int i = q.front().second.first;
            int j = q.front().second.second;
            int dis = q.front().first;
            q.pop();
            if(i ==n-1 && j == n-1) return dis+1;
            for(auto &dir : directions) {
                int new_i = i + dir[0];
                int new_j = j + dir[1];
                if(new_i<n && new_j<n && new_i>=0 && new_j>=0 && grid[new_i][new_j] == 0) {
                    grid[new_i][new_j] = 1;

                    q.push({dis+1,{new_i,new_j}});
                }
            }
        }
        return -1;
        
    }
};