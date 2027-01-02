class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int a = 0;
        int b = nums.size();
        while (a<b) {
            int c = a + (b - a) / 2; // to avoid integer overflow
            if (nums[c] < target) {
                a = c + 1;
            } else if (nums[c] > target) {
                b = c;
            } else {
                return c;
            }
        }
        return a;
    }
};