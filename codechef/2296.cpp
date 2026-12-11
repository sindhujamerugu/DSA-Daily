
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin>>n;
        vector<int>p(n+1);
        for(int i=1;i<=n;i++)
        {
            int x;
            cin>>x;
            p[x]=i;
        }
        long long out=0;
        int c=1;
        for(int i=n;i>=1;i--)
        {
            out+=abs(c-p[i]);
            c=p[i];
        }
        cout<<out<<endl;
    }
    return 0;
}
