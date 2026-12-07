class Solution {
public:
    bool hasTrailingZeros(vector<int>& nums) {
        int e=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0) e++;
        }
        return e>=2;
    }
};