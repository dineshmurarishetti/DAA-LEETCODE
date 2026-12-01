class Solution {
public:
    int balancedStringSplit(string s) {
        int balance = 0;
        int maxCount = 0;
        
        for (char c : s) {
            if (c == 'L') {
                balance++;
            } else {
                balance--;
            }
            
            if (balance == 0) {
                maxCount++;
            }
        }
        
        return maxCount;
    }
};