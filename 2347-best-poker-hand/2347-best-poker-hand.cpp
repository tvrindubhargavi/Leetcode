class Solution {
public:
    string bestHand(vector<int>& ranks, vector<char>& suits) {
        int cnt=0;
        for(int i=1;i<suits.size();i++){
            if(suits[i]==suits[i-1]) cnt++;
        }
        if(cnt==4) return "Flush";
        else{
            unordered_map<int,int>freq;
            for(int x: ranks){
                freq[x]++;
            }
            int maxi=0;
            for(auto & x: freq){
                maxi=max(maxi,x.second);
            }
            if(maxi>=3) return "Three of a Kind";
            else if(maxi==2) return "Pair";
            else return "High Card";
        }
    }
};