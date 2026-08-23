class Solution {
public:
    std::vector<int> getConcatenation(std::vector<int>& nums) {
        // Create a vector to hold the concatenated results
        std::vector<int> ans(nums.size() * 2);
        
        // Fill the vector with the concatenated values
        for (int i = 0; i < nums.size(); i++) {
            ans[i] = nums[i];
            ans[i + nums.size()] = nums[i];
        }
        
        // Print the results (for debugging purposes)
        for (int i = 0; i < ans.size(); i++) {
            std::cout << ans[i] << ",";
        }
        std::cout << std::endl; // New line after printing
        
        return ans; // Return the concatenated vector
    }
};