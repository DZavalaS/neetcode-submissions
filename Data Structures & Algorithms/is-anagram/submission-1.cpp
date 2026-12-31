class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        unordered_map<char,int>countS;
        for (char c : s){
            countS[c]++;        
        }
        unordered_map<char,int>countT;
        for (char c : t){
            countT[c]++;
        }
        if (countT == countS){
            return true;
        }
    return false;
    }
};
