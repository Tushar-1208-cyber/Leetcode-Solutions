class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int n = rowIndex + 1;

        vector<vector<int>> ans;
        
        for(int i=0;i<n;i++){
            vector<int> row;

            row.push_back(1);

            if(i < 2){
                if(i == 1){
                   row.push_back(1); 
                }
                ans.push_back(row);
            }
            else{
                for(int j=0;j<ans[i-1].size() - 1;j++){
                    int sum = ans[i-1][j] + ans[i-1][j+1];
                    row.push_back(sum);
                }
                row.push_back(1);
                ans.push_back(row);
            }
        }
        return ans[rowIndex];
    }
};