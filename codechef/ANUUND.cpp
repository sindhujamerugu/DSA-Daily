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
	    vector<int>ar(n);
	    for(int i=0;i<n;i++)
	    {
	        cin>>ar[i];
	    }
	    for(int i=0;i<n-1;i++)
	    {
	        if(i%2==0)
	        {
	            if(ar[i]>ar[i+1])
	            {
	                swap(ar[i],ar[i+1]);
	            }
	        }
	        else
	        {
	            if(ar[i]<ar[i+1])
	            {
	                swap(ar[i],ar[i+1]);
	            }
	        }
	    }
	    for(int x:ar)
	    {
	        cout<<x<<" ";
	    }
	    cout<<endl;
	}
    return 0;
}
