class Solution {
public:
    int len_num(int p){
        string x=to_string(p);
        return x.length();
    }
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        vector<int>ans;
        for(int i=0;i<grid[0].size();i++){
            int maxi=1;
            for(int j=0;j<grid.size();j++){
                maxi=max(maxi,len_num(grid[j][i]));
            }
            ans.push_back(maxi);
        }
        return ans;
    }
};