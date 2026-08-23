class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>res;
        vector<int>prefixProd(nums.size());
        vector<int>postfixProd(nums.size());
        prefixProd[0]=1;
        postfixProd[nums.size()-1]=1;
        for(int i=1;i<nums.size();i++){
            prefixProd[i]=nums[i-1]*prefixProd[i-1];
        }
        for(int i=nums.size()-2;i>=0;i--){
            postfixProd[i]=nums[i+1]*postfixProd[i+1];
        }
        for(int i=0;i<nums.size();i++){
            res.push_back(prefixProd.at(i)*postfixProd.at(i));

        }
        return res;
    }
};
