class Solution {
public:
    bool digitCount(string num) {
        int n = num.length();
        vector<int> freq(10, 0);

        // Count frequency of each digit
        for(int i = 0; i < n; i++) {
            freq[num[i] - '0']++;
        }

        // Check if frequency matches num[i]
        for(int i = 0; i < n; i++) {
            if(freq[i] != num[i] - '0') {
                return false;
            }
        }

        return true;
    }
};