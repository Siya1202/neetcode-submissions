class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(),0);
        int product=1;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0){
                product*=nums[i];
            }
            else{
                count++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(count>=2){
                return ans;
            }
            else if(count==1){
                if(nums[i]==0){
                    ans[i]=product;
                }
                else{
                    ans[i]=0;
                }
            }
            else{
                ans[i]=product/nums[i];
            }
        }
        return ans;
    }
};
