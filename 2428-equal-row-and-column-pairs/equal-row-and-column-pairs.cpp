class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
          int count = 0;
        int n = grid.size();

        map<vector<int>, int> mpp;

        // Store every row and its frequency
        for(int i = 0; i < n; i++){
            mpp[grid[i]]++;
        }

        // Construct each column
        for(int j = 0; j < n; j++){

            vector<int> col;

            for(int i = 0; i < n; i++){
                col.push_back(grid[i][j]);
            }

            if(mpp.find(col) != mpp.end()){
                count += mpp[col];
            }
        }

        return count;
        
    }
};