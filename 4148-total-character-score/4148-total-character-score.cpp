class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = limits.size();
    int ans = 0;

    for(int i = 0; i < n; i++) {
        char result = chars[i];
        int max_val = limits[i];
        int res_limit = 0;

        for(int j = 0; j < word.size(); j++) {
            if(word[j] == result && res_limit < max_val) {
                res_limit++;
            }
        }

        ans += res_limit;
    }

    return ans;
    }
};