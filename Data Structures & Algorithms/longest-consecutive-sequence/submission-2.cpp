class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        map<int,int>mp;
        for(int i=0; i<nums.size(); i++)
        {
            mp[nums[i]]++;
        }

        int ans=0;
        int element=0;
        for(auto it= mp.begin(); it!=mp.end(); it++)
        {
            auto nextIt=next(it);
            if(nextIt != mp.end() && nextIt->first - it->first == 1)
            element++;

            else
            element=0;

            ans=max(ans,element);

        }
        if(nums.empty())
        return 0;

        return ans+1;
    }
};