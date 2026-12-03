class KthLargest {
private:
    int k;
    map<int,int>mp;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        for(int i=0; i<nums.size(); i++)
        {
            mp[nums[i]]++;
        }
    }
    
    int add(int val) {
        mp[val]++;
        int temp=0;
        int ans=0;
        for(auto it = mp.rbegin(); it!= mp.rend(); it++)
        {
            temp+=it->second;
            if(temp>=k)
            {ans=it->first;
            break;}
        }
        return ans;
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */