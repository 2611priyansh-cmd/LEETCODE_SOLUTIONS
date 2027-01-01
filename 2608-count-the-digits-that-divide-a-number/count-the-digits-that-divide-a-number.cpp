class Solution {
public:
    int countDigits(int num) {
        int temp=num;
        int counter=0;
        while(temp!=0){
            int d=temp%10;
            temp/=10;
            if(d==0) continue;
            if(num%d==0) counter++;
            
        }
        return counter;
    }
};