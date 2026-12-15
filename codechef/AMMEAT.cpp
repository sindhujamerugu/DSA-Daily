#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        vector<ll>p(n);
        for (int i=0;i<n;i++) 
        {
            cin>>p[i];
        }
        long long sum=0;
        long long cnt=0;
        sort(p.rbegin(),p.rend());
        for(int i=0;i<n;i++)
        {
        
            sum+=p[i];
            cnt++;
            if(sum>=m)
            {
                break;
            }
            else
            {
                continue;
            }
        }
        if(sum>=m)
        {
            cout<<cnt<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
        // your code goes here
    }
    return 0;
}
