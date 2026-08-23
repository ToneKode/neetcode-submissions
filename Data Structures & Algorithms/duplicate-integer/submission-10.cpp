class Solution {
public:

    bool hasDuplicate(vector<int>& nums) {
        /*
        std::set<int> s1;
        for(int i=0;i<nums.size();i++){
            s1.insert(nums[i]);
        }
        return nums.size() != s1.size();
    }
    */
    unordered_set<int> seen;
    for(int i=0;i<nums.size();i++){
        if(seen.count(nums[i])){
            return true;
        }
        seen.insert(nums[i]);
    }
    return false;
    }
};