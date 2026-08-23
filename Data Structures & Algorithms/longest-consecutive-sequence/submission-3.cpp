class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>table(nums.begin(),nums.end());
        int length{1};
        int maxLength{0};
        for(int num:table){
            if(table.find(num-1)==table.end()){
                int starter=num;
                while(table.find(starter+1)!=table.end()){

                    starter++;
                    length++;
                }
                maxLength=max(maxLength,length);\
                length=1;
            }
            else{
                
                length=1;
            }
        }
        return maxLength;
    }
};
