class Solution {
public:
    bool is_vowel(char c){
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') return true;
        else return false;
    }
    int countVowelSubstrings(string word) {
        int cnt=0;
        for(int i=0;i<word.size();i++){
            unordered_set<char>ss;
            for(int j=i;j<word.size();j++){
                if(!is_vowel(word[j])) break;
                ss.insert(word[j]);
                if(ss.size()==5) cnt++;
            }
        }
        return cnt;
    }
};