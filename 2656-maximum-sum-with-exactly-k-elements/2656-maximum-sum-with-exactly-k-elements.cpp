class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
       int maxi=nums[0];
       for(int i=0;i<nums.size();i++){
        if(nums[i]>maxi) maxi=nums[i];
       } 
       int score=0;
       for(int i=1;i<=k;i++){
        score+=maxi;
        maxi++;
       }
       return score;
    }
};