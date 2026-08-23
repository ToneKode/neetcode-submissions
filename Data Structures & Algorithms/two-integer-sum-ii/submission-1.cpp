class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int grow=0;
        int shrink=numbers.size()-1;
        int curr=0;
        while(grow<shrink){
            curr=numbers.at(grow)+numbers.at(shrink);
            if(curr==target){return {grow+1,shrink+1};}
            if(curr<target){grow++;}
            if(curr>target){shrink--;}
        }
        return {};
    }
};
