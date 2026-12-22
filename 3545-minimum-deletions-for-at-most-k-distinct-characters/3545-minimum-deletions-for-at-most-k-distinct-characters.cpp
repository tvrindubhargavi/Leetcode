class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int>freq;
        for(char ch:s){
            freq[ch]++;
        }
        int m=freq.size();
        if(m<=k) return 0;
        vector<int>counts;
        for(auto &p:freq){
            counts.push_back(p.second);
        }
        sort(counts.begin(),counts.end());
        int d=0;
        int cnt=m-k;
        for(int i=0;i<cnt;i++){
            d+=counts[i];
        }
        return d;
    }
};