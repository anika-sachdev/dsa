class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int left=m-1;
        int right=n-1;
        int idx=m+n-1;
        while(left>=0 && right>=0)
        {
            if(nums1[left]>=nums2[right])
            {
                nums1[idx]=nums1[left];
                idx--;
                left--;
            }
            else
            {
                nums1[idx]=nums2[right];
                idx--;
                right--;
            }
        }
        if(right>=0)
        {
            for(int i=right;i>=0;i--)
            {
                nums1[idx]=nums2[i];
                idx--;
            }
        }
    }
};