#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string longestNiceSubstring(string s) {
        int n = s.length();
        string ans = "";

        for (int i = 0; i < n; i++) {
            bool present[52] = {false};

            for (int j = i; j < n; j++) {
                if (s[j] >= 'a' && s[j] <= 'z')
                    present[s[j] - 'a'] = true;
                else
                    present[s[j] - 'A' + 26] = true;

                bool nice = true;

                for (int k = 0; k < 26; k++) {
                    if (present[k] != present[k + 26]) {
                        nice = false;
                        break;
                    }
                }

                if (nice && (j - i + 1) > ans.length()) {
                    ans = s.substr(i, j - i + 1);
                }
            }
        }

        return ans;
    }
};