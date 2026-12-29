class Solution {
public:
    int maxProduct(vector<int>& nums) {
    int cur_max=nums[0];;
    int cur_min=nums[0];
    int best_ans=nums[0];
    for(int i=1;i<nums.size();i++)
    {
        int oldmax=cur_max;
        int oldmin=cur_min;
        cur_max=max(max(nums[i],nums[i]*oldmax),nums[i]*oldmin);
        cur_min=min(min(nums[i],nums[i]*oldmax),nums[i]*oldmin);
        best_ans=max(cur_max,best_ans);
    }
    return best_ans;
    }
};