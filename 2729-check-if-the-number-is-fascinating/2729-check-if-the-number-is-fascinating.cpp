class Solution {
public:
    bool isFascinating(int n) 
    {
        vector<int>arr;
        int m=n;
        while(n>0)
        {
            int d=n%10;
            arr.push_back(d);
            n/=10;
        }
        int res=2*m;
        while(res>0)
        {
            int d=res%10;
            arr.push_back(d);
            res/=10;
        }
        int res1=3*m;
         while(res1>0)
        {
            int d=(res1)%10;
            arr.push_back(d);
            res1/=10;
        }
        map<int,int>fq;
        for(int x:arr)
        {
            fq[x]++;
        }
        for(auto it:fq)
        {
            if(arr.size()!=9  || fq[0]>0 )
            {
                return false;
            }
            if(it.second>=2)
            {
                return false;
            }
        }
        return true;        
    }
};