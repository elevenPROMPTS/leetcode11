class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                ans.push_back(s[i] - '0'); // 1. Convert char to actual digit
            }
        }
        
        // 2. Guard against strings with 0 or 1 digits
        if (ans.size() < 2) {
            return -1;
        }
        
        // 3. Dereference the iterator returned by max_element
        int b = *max_element(ans.begin(), ans.end());
        
        // 4. Sort the vector using std::sort
        sort(ans.begin(), ans.end());
        
        // 5. Loop backwards to find the first digit strictly smaller than max (b)
        for (int k = ans.size() - 1; k >= 0; k--) {
            if (ans[k] < b) {
                return ans[k];
            }
        }
        
        return -1;
    
           
        
            
        
    }
};