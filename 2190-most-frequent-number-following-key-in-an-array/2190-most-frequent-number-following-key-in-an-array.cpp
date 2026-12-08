
class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        vector<int> freq(1001, 0);

        for(int i = 0; i + 1 < nums.size(); i++) {
            if(nums[i] == key) {
                freq[nums[i + 1]]++;
            }
        }

        int cnt = 0, ans = 0;

        for(int i = 1; i <= 1000; i++) {
            if(freq[i] > cnt) {
                cnt = freq[i];
                ans = i;
            }
        }

        return ans;
    }
};
