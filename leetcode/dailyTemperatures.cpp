class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& T) {
        vector<int> ans(size(T));
        for(int i = 0; i < size(T); i++) 
            for(int j = i+1; j < size(T) && !ans[i]; j++)  // loop till next warmer day isnt found
                if(T[j] > T[i]) 
                    ans[i] = j - i;
        return ans;
    }
};