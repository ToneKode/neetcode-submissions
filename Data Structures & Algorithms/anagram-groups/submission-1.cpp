class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> res;
        vector<vector<string>> ans;
        for(const auto str:strs){
            vector<int>freq(26,0);
            for(char s:str){
                freq[s-'a']++;
            }
            string key="";
            for(int i=0;i<freq.size();i++){
                key+=","+to_string(freq[i]);
            }
            res[key].emplace_back(str);
        }
        for(const auto r:res){
            ans.push_back(r.second);
        }
            return ans;
    }
};
