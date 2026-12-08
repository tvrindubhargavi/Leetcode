class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        int mini1=nums1[0], mini2=nums2[0];
        vector<int>freq(10,0);
        for(int i=0;i<nums1.size();i++){
            if(nums1[i]<mini1) mini1=nums1[i];
            freq[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++){
            if(nums2[i]<mini2) mini2=nums2[i];
            freq[nums2[i]]++;
        }
        for(int i=0;i<10;i++){
            if(freq[i]==2) return i;
        }
        return min(mini1, mini2) * 10 + max(mini1, mini2);
    }
};