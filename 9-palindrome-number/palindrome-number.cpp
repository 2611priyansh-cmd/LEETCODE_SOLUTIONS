class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int x_orig=x;
        int rev=0;
        while(x!=0){
            
            int d=x%10;
            if(rev>INT_MAX/10 || (rev==INT_MAX/10 && d>7)){
                return false;
            }
            if(rev<INT_MIN/10 || (rev==INT_MIN/10 && d<-8)){
                return false;
            }
            rev=(rev*10)+d;
            x/=10;
        }
        while(x_orig!=0){
            int last_digit=x_orig%10;
            int first_digit=rev%10;
            if(last_digit!=first_digit) return false;
            rev/=10;
            x_orig/=10;
        }
        return true;
    }
};