class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas=accumulate(gas.begin(),gas.end(),0);
        int totalCost=accumulate(cost.begin(),cost.end(),0);
        if(totalGas-totalCost<0)
        return -1;

        int n=gas.size();
        int tank=0;
        int result=0;
        for(int i=0; i<n; i++)
        {
            tank+=gas[i]-cost[i];
            if(tank<0)
            {
                tank=0;
                result=i+1;
            }
        }
        return result;
    }
};
