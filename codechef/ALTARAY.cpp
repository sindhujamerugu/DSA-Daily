#include <bits/stdc++.h>
using namespace std;

int main() 
{
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n;
	    cin>>n;
	    vector<int>a(n);
	    for(int i=0;i<n;i++)
	    {
	        cin>>a[i];
	    }
	    vector<int>out(n);
	    out[n-1]=1;
	    for(int i=n-2;i>=0 ;i--)
	    {
	        if((a[i]<0 && a[i+1]>0) || (a[i]>0 && a[i+1]<0))
	        {
	            out[i]=out[i+1]+1;
	        }
	        else
	        {
	           out[i]=1;
	        }
	    }
	    for(int y:out)
	    {
	        cout<<y<<" ";
	    }
	    cout<<endl;
	}
	return 0;
}
