class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
       int n=nums.size();
        long long s=0;
        for(int i=0;i<n;i++) 
        {
            s+=nums[i];
        }
        long long ls=0;
        long long rs=0;
        long long out=LLONG_MAX;
        int ix=-1;
        for(int i=0;i<n;i++) 
        {
            ls+=nums[i]; 
            rs=s-ls;
            int x=i+1;
            int y=n-x;
            long long lavg=ls/x;
            long long ravg =(n-x)>0?rs/y:0;
            long long dif=abs(lavg-ravg);
            if(out>dif) 
            {
                out=dif;
                ix=i;
            }
        }
        return ix;
    }
};