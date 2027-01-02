class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int a=0;
        int b=nums.size();
        vector<int> ans(2,-1);
        while(a<b){
            int c=a+(b-a)/2;
            if(nums[c]<target){
                a=c+1;
            }
            else{
                b=c;
            }
        }
        if(a==nums.size() || nums[a]!=target){
            return ans;
        }
        ans[0]=a;
        a=ans[0];
        b=nums.size();
        while(a<b){
            int c=a+(b-a)/2;
            if(nums[c]<=target){
                a=c+1;
            }
            else{
                b=c;
            }
        }
        ans[1]=a-1;
        return ans;
    }
};