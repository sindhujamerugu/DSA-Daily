class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        unordered_map<int,int>freq;
        vector<int>arr;
        for(int x:bulbs)
        {
            freq[x]++;
        }
        for(auto p:freq)
        {
            if(p.second%2==1)
            {
                arr.push_back(p.first);
            }
            else
            {
                continue;
            }
        }
         sort(arr.begin(),arr.end());
        return arr;
    }
};