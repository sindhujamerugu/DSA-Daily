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
	    vector<int>arr(n);
	    for(int i=0;i<n;i++)
	    {
	        cin>>arr[i];
	    }
	    int sum=0;
	    for(int i=0;i<n;i++)
	    {
	         sum+=arr[0];
	         if(arr[i]>arr[i+1])
	         {
	           sum+=arr[i+1]; 
	         }
	         if(arr[i]<arr[i])
	         {
	             sum+=arr[i];
	         }
	        
	    }
	    cout<<sum<<endl;
	}
	return 0;

}
