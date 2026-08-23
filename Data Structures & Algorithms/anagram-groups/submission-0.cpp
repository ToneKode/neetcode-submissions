class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> ans;
        std::vector<vector<string>> res;
        for(const auto& str:strs){
            std::string tmp=str;
            std::sort(tmp.begin(), tmp.end());
            ans[tmp].emplace_back(str);
        }
        for(const auto& a:ans){
            res.emplace_back(a.second);
        }
        return res;
    }
};
