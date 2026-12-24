class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int,int>mp;
        if(hand.size()%groupSize)
        return false;

        for(int i=0; i<hand.size(); i++)
        mp[hand[i]]++;

        while(!mp.empty())
        {
            int current=mp.begin()->first;
            for(int i=0 ; i<groupSize; i++)
            {
                if(mp[current+i]==0)
                return false;

                mp[current+i]--;

                if(mp[current+i]<1)
                mp.erase(current+i);
            }
        }
        return true;
    }
};
