class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        int n = numRows;

        for(int i=0;i<n;i++){  // ye loop har row generate krega 
            vector<int> row;   // current row ka vector

            row.push_back(1);

            if(i < 2){
                if(i == 1){  // isse row1 ke me ek 1 or add ho jaega 
                    row.push_back(1);
                }
                ans.push_back(row);   // complete row ans me store krna hai 
            }
            else{
                for(int j = 0; j < ans[i-1].size()-1; j++) {  // previous row ke first index se start, prvious row access krna , .size()->previous row me kitne elements hain pta krna , -1 adjacent pairs ki count previous row ke elements se ek kam hoti hai , j++ har iteration ke baad next index per jaana hai 
                    int sum = ans[i-1][j] + ans[i-1][j+1];  // i->current row index, i-1->previous row index
                    row.push_back(sum);
                }
                row.push_back(1);
                ans.push_back(row);
            }
        }
        return ans;
    }
};