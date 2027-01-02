class Solution {
public:
    int firstBadVersion(int n) {
        int a = 1;
        int b = n;

        while(a < b) {
            int c = a + (b - a) / 2;

            if(!isBadVersion(c)) {
                a = c + 1;
            }
            else {
                b = c;
            }
        }

        return a;
    }
};