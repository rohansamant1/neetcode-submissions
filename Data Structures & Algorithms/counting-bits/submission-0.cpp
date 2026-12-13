class Solution {
public:
    vector<int> countBits(int n) { 
        vector<int>sol={0};
        for(int j = 1; j<=n ;j++)
        {
            int ans=0;
            int i=j;
            while(i!=0)
            {
                if((i&1)==1)
                    ans++;
                i>>=1;
            }if(ans!=0)
            sol.push_back(ans);

        }
        
        return sol;
    }
};