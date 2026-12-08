class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) {
        int maxi=logs[0][1],idx=logs[0][0];
        for(int i=1;i<logs.size();i++){
            int x=logs[i][1]-logs[i-1][1];
            if(x>maxi){
                maxi=x;
            idx=logs[i][0];
            }
            else if(x==maxi){
                idx= min(idx,logs[i][0]);
            }
        }
        return idx;
    }
};