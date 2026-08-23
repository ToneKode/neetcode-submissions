class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(nums.size()*2);
        for(int i=0;i<nums.size();i++){
            ans[i]=nums[i];
            ans[i+nums.size()]=nums[i];
        }
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<",";
        }
        return ans;
    }
};