class Solution {
public:
    bool isValid(string s) {
        // Map open brackets to their corresponding closing brackets
        unordered_map<char, char> mapping = {
            {'(', ')'},
            {'{', '}'},
            {'[', ']'}
        };
        
        stack<char> st;
        
        for (char ss : s) {
            // Check if 'ss' is an opening bracket
            if (mapping.count(ss)) { 
                st.push(ss);
            } else {
                // If stack is empty before a match, the string is invalid
                if (st.empty()) return false;
                
                // Check if the current closing bracket matches the expected one
                if (mapping.find(st.top())->second != ss) {
                    return false;
                }
                st.pop();
            }
        }
        return st.empty();
    }
};
