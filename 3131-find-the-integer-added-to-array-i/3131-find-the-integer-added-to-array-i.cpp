class Solution {
public:
    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
        int mini1=nums1[0];
        for(int i=0;i<nums1.size();i++){
            if(nums1[i]<mini1) mini1=nums1[i];
        }
        int mini2=nums2[0];
        for(int i=0;i<nums2.size();i++){
            if(nums2[i]<mini2) mini2=nums2[i];
        }
        return mini2-mini1;
    }
};