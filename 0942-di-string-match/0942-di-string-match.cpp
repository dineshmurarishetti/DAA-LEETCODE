class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = s.length();
        int low = 0, high = n;
        vector<int> perm;
        perm.reserve(n + 1);
        
        for (char c : s) {
            if (c == 'I') {
                perm.push_back(low++);
            } else {
                perm.push_back(high--);
            }
        }
        
        // Append the remaining value (low == high)
        perm.push_back(low);
        
        return perm;
    }
};