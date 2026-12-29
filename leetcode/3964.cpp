class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>d(n,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
               int l=max(0,i-lights[i]);
               int r=min(n-1,i+lights[i]);
               d[l]++;
               if(r+1<n)
               d[r+1]--;
            }
        }
        int out=0;
        int cs=0;
        for(int i=0;i<n;i++)
        {
            cs+=d[i];
            if(cs==0)
            {
                out++;
                cs++;
                int r=min(n-1,i+2);
                if(r+1<n)
                d[r+1]--;
            }
        }
        return out;
    }
};