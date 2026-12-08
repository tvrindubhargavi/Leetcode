class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
       unordered_map<int,int>freq;
       for(int x:nums){
        freq[x]++;
       } 
       int cnt=0,cnt1=0;
       for(auto &x:freq){
        if(x.second%2!=0){
            cnt+=x.second/2;
            cnt1++;
        }
        else {
            cnt+=x.second/2;
        }
       }
       return {cnt,cnt1};
    }
};