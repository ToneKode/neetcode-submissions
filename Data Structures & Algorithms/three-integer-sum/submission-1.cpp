class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for (int i = 0; i < nums.size(); i++) {
                            int l=i+1; int r=nums.size()-1;
                            if(i>0&&nums[i]==nums[i-1]){continue;}
            while (l < r) {
                if (nums.at(i) + nums.at(l) + nums.at(r) < 0) {
                    l++;
                } else if (nums.at(i) + nums.at(l) + nums.at(r) > 0) {
                    r--;
                } else {
                    res.push_back({nums.at(i), nums.at(l), nums.at(r)});
                    while (l < r && nums[l] == nums[l+1]) l++;
                    while (l < r && nums[r] == nums[r-1]) r--;
                    
                    l++;
                    r--;
                }
            }
        }
        return res;
    }
};
