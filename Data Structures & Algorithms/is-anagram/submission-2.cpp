class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char,int> sTable;
        unordered_map<char, int> tTable;
        for(int i=0;i<s.length();i++){
            sTable[s[i]]++;
            tTable[t[i]]++;
        }
        return sTable == tTable;
    }
};
