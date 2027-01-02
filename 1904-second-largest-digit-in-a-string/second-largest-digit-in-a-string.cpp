class Solution {
public:
    int secondHighest(string s) {
        vector<int> num;
        for(int i=0;i<s.length();i++){
            if(s[i]>=48 && s[i]<=57){
                num.emplace_back(s[i]-48);
            }
        }
        int max=-1;
        int second_max=-1;
        for(int i=0;i<num.size();i++){
            if(max<num[i]){
                second_max=max;
                max=num[i];
                
            }
            else if(second_max<num[i] && num[i]<max){
                second_max=num[i];
            }

        }
        return second_max;
    }
};