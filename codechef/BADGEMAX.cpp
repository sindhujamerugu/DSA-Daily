#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        
        int n;
        if(n>=2)
        cin>>n;
        vector<int>ar(n+1);
        for(int i=1;i<=n;i++)
        {
            cin>>ar[i];
        }
        unordered_map<int,int>freq;
        for(int x:ar)
        {
            freq[x]++;
        }
        int cnt=0;
        for(int i=1;i<=n;i++)
        {
            if(freq[ar[i]]==1)
            {
                cnt++;
            }
            else
            {
                cnt+=0;
            }
        }
        if(cnt<=2)
        {
            cout<<n<<endl;
        }
        else
        {
            cout<<n-cnt+2<<endl;
        }
    }
    return 0;
}