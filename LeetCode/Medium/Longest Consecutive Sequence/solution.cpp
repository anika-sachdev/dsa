class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int length_max=0;
        unordered_set<int> set;
        for(auto it:nums)
        {
            set.insert(it);
        }
        for(auto it: set)
        {
            int length=0;
            if(!(set.find(it-1)!=set.end()))
            {
                int cur=it+1;
                length++;
                while(set.find(cur)!=set.end())
                {
                        length++;
                        cur++;
                }
                length_max=max(length,length_max);
            }
        }
        return length_max;
    }
};