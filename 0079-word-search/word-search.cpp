class Solution {
public:
    int n,m;
    vector<vector<int>>dir = {{0,1},{1,0},{-1,0},{0,-1}};
    bool dfs_check(int i, int j, int k,  vector<vector<char>>& board, const string& word, vector<vector<bool>>&visited){
        if (i<0 || j<0 || i>=n || j>=m || visited[i][j] || board[i][j]!=word[k]) return false;
        if(k==word.size()-1) return true;
        visited[i][j]=1;
        for(auto &itr: dir){
            bool result = dfs_check(i+itr[0], j+itr[1], k+1, board, word, visited);
            if(result) return true;
        }
        visited[i][j]=0;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        n=board.size();
        m=board[0].size();
        vector<vector<bool>>visited(n, vector<bool>(m, 0));
        for( int i=0; i<n; i++ ){
            for( int j=0; j<m; j++ ){
                if(dfs_check(i, j, 0, board, word, visited)) return true;
            }
        }
        return false;
    }
};