class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size()-1;
        int ans=0;
        while(i<j)
        {
            int l=j-i;
            if(height[i]==height[j])
            {
                ans=max(ans,l*height[i]);
                i++;
                j--;
            }
            else if(height[i]<height[j])
            {
                ans=max(ans,height[i]*l);
                i++;
            }
            else if(height[j]<height[i])
            {
                ans=max(ans,height[j]*l);
                j--;
            }
        } 
        return ans;   
    }
};