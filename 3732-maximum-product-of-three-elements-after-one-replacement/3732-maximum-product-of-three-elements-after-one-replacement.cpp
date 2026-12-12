class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
                nums[i]=nums[i]*(-1);
            }
        }
        sort(nums.rbegin(), nums.rend());
        long long ans=1LL*nums[0]*nums[1]*100000;
        return ans;
    }
};