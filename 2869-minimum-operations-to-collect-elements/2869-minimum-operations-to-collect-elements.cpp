class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int cnt=0;
        unordered_set<int>ss;
        for(int i=nums.size()-1;i>=0;i--){
            if(nums[i]>=1 && nums[i]<=k){
                ss.insert(nums[i]);
            }
             cnt++;
            if(ss.size()==k) break;
        }
        return cnt;
    }
};