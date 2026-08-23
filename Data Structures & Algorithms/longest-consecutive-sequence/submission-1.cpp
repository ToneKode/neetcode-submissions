class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> numset;
        for(const int num:nums){
            numset.insert(num);
        }
        int longest=0;
        for(const int n:nums){
            if(numset.find(n-1)==numset.end()){
                int length=0;
                while(numset.find(n+length)!=numset.end()){
                    length++;
                }
                longest=max(length,longest);
            }
        }
        return longest;
    }
};
