class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            int mini=nums[i];
            int x=nums[i];
            for(int j=i;j<n;j++){
                x&=nums[j];
                mini=min(mini,nums[j]);
                if(x==mini) cnt++;
            }
        }
        return cnt;
    }
};