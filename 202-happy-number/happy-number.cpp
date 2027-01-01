class Solution {
public:
    bool isHappy(int n) {
        if(n==1) return true;
        while (n!=1 && n!=4) {
            int temp = n;
            int sum = 0;
            while (temp != 0) {
                int d = temp % 10;
                sum += (d * d);
                temp /= 10;
            }
            if (sum == 1) return true;
            n=sum;
        }
        return false;
    }
};