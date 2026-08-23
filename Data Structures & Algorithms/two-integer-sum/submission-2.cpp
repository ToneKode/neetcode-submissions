class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //populate, index, value
        unordered_map <int, int> lookup;
        for(int i=0;i<nums.size();i++){
            lookup[nums[i]]=i;
        }
        for(int i=0;i<nums.size();i++){
            int tofind=target-nums[i];
            if(lookup.find(tofind) != lookup.end()&&lookup[tofind] != i){
                return {i, lookup[tofind]};
            }
        }
        return {};
    }
};
