class Solution {
public:
    int minSwaps(string s) {
        stack<char> stk;
        int unmatched_close = 0;

        for (char c : s) {
            if (c == '[') {
                stk.push(c);
            } else { // c == ']'
                if (!stk.empty()) {
                    stk.pop(); 
                } else {
                    unmatched_close++; 
                }
            }
        }

        return (unmatched_close + 1) / 2;
    }
};
