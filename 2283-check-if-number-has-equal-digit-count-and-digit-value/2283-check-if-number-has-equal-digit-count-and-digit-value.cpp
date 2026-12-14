class Solution {
public:
    bool digitCount(string num) {
       unordered_map<char,int>freq;
       for(char ch:num){
        freq[ch]++;
       }
       for(int i=0;i<num.size();i++){
        if(freq['0'+i]!=num[i]-'0') return false;
       }
       return true;
    }
};