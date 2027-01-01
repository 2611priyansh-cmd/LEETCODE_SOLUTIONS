class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for (int i = left; i <= right; i++) {
            int temp=i;
            bool valid=true;
            while (temp != 0) {
                int d = temp % 10;
                if (d == 0 || (i%d)!=0){
                    valid=false;
                    break;
                }
                
                temp/=10;
            }
            if(valid==true) ans.emplace_back(i);
        }
        return ans;
    }
};